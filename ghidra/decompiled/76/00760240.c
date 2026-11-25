
void CLayoutFrame_DebugReallocStoreSize(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  SMem3_ReallocCopyZeroTail(param_1,param_2,param_4,param_5,0);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_2;
  }
  return;
}

