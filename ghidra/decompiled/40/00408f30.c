
void __thiscall CLoadingScreenShipInfo_LOADINGSCREENTAXIPATHINFO_SetCapacity(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar2 = param_1[2];
  *param_1 = param_2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar2,param_2 * 8,s___AULOADINGSCREENTAXIPATHINFO____0082f140,0xfffffffe,0x10
                      );
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 * 8,s___AULOADINGSCREENTAXIPATHINFO____0082f140,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar2 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      uVar3 = 0;
      if (param_2 != 0) {
        do {
          iVar1 = uVar3 * 8;
          puVar4 = (undefined4 *)(param_1[2] + iVar1);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *(undefined4 *)(iVar1 + uVar2);
            puVar4[1] = *(undefined4 *)(iVar1 + 4 + uVar2);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_2);
      }
      SMem3_FreeLockedAlways1(uVar2,s___AULOADINGSCREENTAXIPATHINFO____0082f140,0xfffffffe,0);
    }
  }
  return;
}

