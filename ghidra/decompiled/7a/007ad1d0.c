
undefined4 * __thiscall CBaseManagedPtrVec_Construct(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar4 = param_1 + 6;
  *puVar4 = puVar4;
  param_1[7] = (uint)puVar4 | 1;
  param_1[5] = 4;
  *param_1 = &PTR_FUN_0081d7e8;
  if (param_2 != param_1[3]) {
    if (param_2 != 0) {
      iVar1 = param_1[4];
      param_1[2] = param_2;
      iVar2 = SMem3_ReallocCopyZeroTail(iVar1,param_2 * 4,s__PAVCBaseManaged___0087d5e8,0xfffffffe,0x10);
      param_1[4] = iVar2;
      if (iVar2 == 0) {
        uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 * 4,s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
        param_1[4] = uVar3;
        if (iVar1 != 0) {
          uVar6 = param_2;
          if ((uint)param_1[3] <= param_2) {
            uVar6 = param_1[3];
          }
          uVar5 = 0;
          if (uVar6 != 0) {
            do {
              puVar4 = (undefined4 *)(param_1[4] + uVar5 * 4);
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *(undefined4 *)(uVar5 * 4 + iVar1);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar6);
          }
          SMem3_FreeLockedAlways1(iVar1,s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
        }
      }
      param_1[3] = param_2;
      return param_1;
    }
    CBaseManagedPtrVec_FreeStorage();
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return param_1;
}

