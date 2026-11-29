/*
 * Stubs for BPF offload / XDP devmap / cpumap support.
 *
 * The full implementations (kernel/bpf/offload.c, devmap.c, cpumap.c)
 * depend on 5.x netdev XDP infrastructure (ndo_bpf, ndo_xdp_xmit,
 * generic XDP) that is not backported to this 4.9 kernel.  Android does
 * not require these features, so the entry points are stubbed out; all
 * callers are guarded by bpf_prog_is_dev_bound()/bpf_map_is_dev_bound()
 * which can never become true here.
 */
#include <linux/bpf.h>
#include <linux/bpf_verifier.h>
#include <linux/err.h>

const struct bpf_prog_ops bpf_offload_prog_ops = { };

struct bpf_map *bpf_map_offload_map_alloc(union bpf_attr *attr)
{
	return ERR_PTR(-EOPNOTSUPP);
}

void bpf_map_offload_map_free(struct bpf_map *map)
{
}

int bpf_map_offload_lookup_elem(struct bpf_map *map, void *key, void *value)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_update_elem(struct bpf_map *map,
				void *key, void *value, u64 flags)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_delete_elem(struct bpf_map *map, void *key)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_get_next_key(struct bpf_map *map,
				 void *key, void *next_key)
{
	return -EOPNOTSUPP;
}

int bpf_map_offload_info_fill(struct bpf_map_info *info, struct bpf_map *map)
{
	return -EOPNOTSUPP;
}

int bpf_prog_offload_init(struct bpf_prog *prog, union bpf_attr *attr)
{
	return -EOPNOTSUPP;
}

int bpf_prog_offload_info_fill(struct bpf_prog_info *info,
			       struct bpf_prog *prog)
{
	return -EOPNOTSUPP;
}

int bpf_prog_offload_compile(struct bpf_prog *prog)
{
	return -EOPNOTSUPP;
}

void bpf_prog_offload_destroy(struct bpf_prog *prog)
{
}

bool bpf_offload_prog_map_match(struct bpf_prog *prog, struct bpf_map *map)
{
	return bpf_map_offload_neutral(map);
}

int bpf_prog_offload_verifier_prep(struct bpf_prog *prog)
{
	return -EOPNOTSUPP;
}

int bpf_prog_offload_verify_insn(struct bpf_verifier_env *env,
				 int insn_idx, int prev_insn_idx)
{
	return 0;
}

int bpf_prog_offload_finalize(struct bpf_verifier_env *env)
{
	return 0;
}

void bpf_prog_offload_replace_insn(struct bpf_verifier_env *env, u32 off,
				   struct bpf_insn *insn)
{
}

void bpf_prog_offload_remove_insns(struct bpf_verifier_env *env, u32 off,
				   u32 cnt)
{
}

/* devmap / cpumap stubs (XDP not backported) */
struct bpf_dtab_netdev *__dev_map_lookup_elem(struct bpf_map *map, u32 key)
{
	return NULL;
}

struct bpf_dtab_netdev *__dev_map_hash_lookup_elem(struct bpf_map *map, u32 key)
{
	return NULL;
}

void __dev_map_flush(struct bpf_map *map)
{
}

int dev_map_enqueue(struct bpf_dtab_netdev *dst, struct xdp_buff *xdp,
		    struct net_device *dev_rx)
{
	return 0;
}

int dev_map_generic_redirect(struct bpf_dtab_netdev *dst, struct sk_buff *skb,
			     struct bpf_prog *xdp_prog)
{
	return -EOPNOTSUPP;
}

struct bpf_cpu_map_entry *__cpu_map_lookup_elem(struct bpf_map *map, u32 key)
{
	return NULL;
}

void __cpu_map_flush(struct bpf_map *map)
{
}

int cpu_map_enqueue(struct bpf_cpu_map_entry *rcpu, struct xdp_buff *xdp,
		    struct net_device *dev_rx)
{
	return 0;
}

/* reuseport array stubs */
int bpf_fd_reuseport_array_lookup_elem(struct bpf_map *map, void *key,
				       void *value)
{
	return -EOPNOTSUPP;
}

int bpf_fd_reuseport_array_update_elem(struct bpf_map *map, void *key,
				       void *value, u64 map_flags)
{
	return -EOPNOTSUPP;
}
