
void __thiscall DictionaryRecord_ReserveSlots(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_2 + param_1[1];
  if (*param_1 < uVar5) {
    if (param_3 != 0) {
      uVar4 = param_1[3];
      if (uVar4 == 0) {
        if (uVar5 < 0x20) {
          uVar4 = uVar5;
          for (uVar2 = uVar5 - 1 & uVar5; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar4 = uVar2;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
        }
        else {
          param_1[3] = 0x20;
          uVar4 = 0x20;
        }
      }
      if (uVar5 % uVar4 != 0) {
        uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
      }
    }
    uVar4 = param_1[2];
    *param_1 = uVar5;
    uVar2 = SMem3_ReallocCopyZeroTail(uVar4,uVar5 * 8,s___AUDictionaryRecord___008383fc,0xfffffffe,0x10);
    param_1[2] = uVar2;
    if (uVar2 == 0) {
      uVar2 = SMem3_AllocThenZeroIfFlag8(uVar5 * 8,s___AUDictionaryRecord___008383fc,0xfffffffe,0);
      param_1[2] = uVar2;
      if (uVar4 != 0) {
        if (param_1[1] <= uVar5) {
          uVar5 = param_1[1];
        }
        uVar2 = 0;
        if (uVar5 != 0) {
          do {
            iVar1 = uVar2 * 8;
            puVar3 = (undefined4 *)(param_1[2] + iVar1);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(iVar1 + uVar4);
              puVar3[1] = *(undefined4 *)(iVar1 + 4 + uVar4);
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar5);
        }
        SMem3_FreeLockedAlways1(uVar4,s___AUDictionaryRecord___008383fc,0xfffffffe,0);
      }
    }
  }
  return;
}

