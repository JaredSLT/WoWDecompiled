
void __thiscall ObjectMgr_HashBucketByModulo(int param_1,uint param_2)

{
  ObjectMgr_HashBucketScaledAddr(param_2 % *(uint *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
               *(uint *)(param_1 + 0x14));
  return;
}

