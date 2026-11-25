
void __thiscall CBaseManagedPtrVec_SetCount(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      if (param_1[2] != 0) {
        SMem3_FreeLockedAlways1(param_1[2],s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    uVar1 = param_1[2];
    *param_1 = param_2;
    uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 4,s__PAVCBaseManaged___0087d5e8,0xfffffffe,0x10);
    param_1[2] = uVar2;
    if (uVar2 == 0) {
      uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 4,s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
      param_1[2] = uVar2;
      if (uVar1 != 0) {
        uVar2 = param_2;
        if (param_1[1] <= param_2) {
          uVar2 = param_1[1];
        }
        uVar4 = 0;
        if (uVar2 != 0) {
          do {
            puVar3 = (undefined4 *)(param_1[2] + uVar4 * 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(uVar4 * 4 + uVar1);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar2);
        }
        SMem3_FreeLockedAlways1(uVar1,s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
      }
    }
    param_1[1] = param_2;
  }
  return;
}

