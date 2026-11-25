
void __fastcall Texture_RegisterFn_P6IXXZ(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = DAT_008856bc;
  uVar5 = 0;
  if (DAT_008856b8 != 0) {
    do {
      if (*(int *)(DAT_008856bc + uVar5 * 4) == param_1) {
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_008856b8);
  }
  uVar5 = DAT_008856b8 + 1;
  if (DAT_008856b4 < uVar5) {
    uVar7 = DAT_008856c0;
    if (DAT_008856c0 == 0) {
      if (uVar5 < 0x40) {
        uVar7 = uVar5;
        for (uVar3 = DAT_008856b8 & uVar5; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar7 = uVar3;
        }
        if (uVar7 == 0) {
          uVar7 = 1;
        }
      }
      else {
        DAT_008856c0 = 0x40;
        uVar7 = 0x40;
      }
    }
    if (uVar5 % uVar7 != 0) {
      uVar5 = (uVar7 - uVar5 % uVar7) + uVar5;
    }
    DAT_008856b4 = uVar5;
    DAT_008856bc = SMem3_ReallocCopyZeroTail(DAT_008856bc,uVar5 * 4,s__P6IXXZ_00835034,0xfffffffe,0x10);
    if ((DAT_008856bc == 0) &&
       (iVar6 = SMem3_AllocThenZeroIfFlag8(uVar5 * 4,s__P6IXXZ_00835034,0xfffffffe,0), DAT_008856bc = iVar6,
       iVar4 != 0)) {
      if (DAT_008856b8 <= uVar5) {
        uVar5 = DAT_008856b8;
      }
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          puVar1 = (undefined4 *)(iVar6 + uVar7 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar4 + uVar7 * 4);
            iVar6 = DAT_008856bc;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
      SMem3_FreeLockedAlways1(iVar4,s__P6IXXZ_00835034,0xfffffffe,0);
    }
  }
  piVar2 = (int *)(DAT_008856bc + DAT_008856b8 * 4);
  DAT_008856b8 = DAT_008856b8 + 1;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
  }
  return;
}

