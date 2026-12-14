/* The maximum size of bytecode we'll ever attempt to optimize. */
#define MVM_SPESH_MAX_BYTECODE_SIZE 65536

/* The number of discards of a frame's specializations after which the frame
 * is no longer specialized. Discarded candidates stay in the frame's candidate
 * array, since specialized callers refer to candidates by index, so this
 * bounds the array's growth. */
#define MVM_SPESH_MAX_DISCARDS 8

MVMuint32 MVM_spesh_threshold(MVMThreadContext *tc, MVMStaticFrame *sf);
