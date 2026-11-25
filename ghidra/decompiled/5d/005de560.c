
undefined4 Player_C_OnFieldBytes2(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0xf38);
  if (iVar1 != 0) {
    thunk_ObjectMgr_WalkChainAcUntilVisitor0_Alt(*(byte *)(*(int *)(iVar1 + 0xe68) + 0x10c1) ^ *param_3);
  }
  return 1;
}

