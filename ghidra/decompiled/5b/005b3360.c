
void __thiscall RealmInfoVec_Resize(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_8;
  
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      if (param_1[2] != 0) {
        SMem3_FreeLockedAlways1(param_1[2],s___AUREALM_INFO___0083739c,0xfffffffe,0);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    uVar1 = param_1[2];
    *param_1 = param_2;
    uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0x134,s___AUREALM_INFO___0083739c,0xfffffffe,0x10);
    param_1[2] = uVar2;
    if (uVar2 == 0) {
      uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 0x134,s___AUREALM_INFO___0083739c,0xfffffffe,0);
      param_1[2] = uVar2;
      if (uVar1 != 0) {
        local_8 = param_1[1];
        if (param_2 < param_1[1]) {
          local_8 = param_2;
        }
        if (local_8 != 0) {
          iVar4 = 0;
          do {
            if ((undefined4 *)(param_1[2] + iVar4) != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)(iVar4 + uVar1);
              puVar6 = (undefined4 *)(param_1[2] + iVar4);
              for (iVar3 = 0x4d; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar6 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar6 = puVar6 + 1;
              }
            }
            iVar4 = iVar4 + 0x134;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        SMem3_FreeLockedAlways1(uVar1,s___AUREALM_INFO___0083739c,0xfffffffe,0);
      }
    }
    param_1[1] = param_2;
  }
  return;
}

