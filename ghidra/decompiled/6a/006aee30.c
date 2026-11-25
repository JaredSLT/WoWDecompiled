
void __fastcall CGxTex_AppendPtr_PostCall(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = DAT_00cac3bc;
  uVar5 = DAT_00cac3b8 + 1;
  if (DAT_00cac3b4 < uVar5) {
    uVar4 = DAT_00cac3c0;
    if (DAT_00cac3c0 == 0) {
      if (uVar5 < 0x40) {
        uVar4 = uVar5;
        for (uVar2 = DAT_00cac3b8 & uVar5; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar4 = uVar2;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        DAT_00cac3c0 = 0x40;
        uVar4 = 0x40;
      }
    }
    if (uVar5 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
    }
    DAT_00cac3b4 = uVar5;
    DAT_00cac3bc = SMem3_ReallocCopyZeroTail(DAT_00cac3bc,uVar5 * 4,s__PAVCGxTex___0086b59c,0xfffffffe,0x10);
    if ((DAT_00cac3bc == 0) &&
       (DAT_00cac3bc = SMem3_AllocThenZeroIfFlag8(uVar5 * 4,s__PAVCGxTex___0086b59c,0xfffffffe,0), iVar3 != 0)) {
      if (DAT_00cac3b8 <= uVar5) {
        uVar5 = DAT_00cac3b8;
      }
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          puVar1 = (undefined4 *)(DAT_00cac3bc + uVar4 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar3 + uVar4 * 4);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      SMem3_FreeLockedAlways1(iVar3,s__PAVCGxTex___0086b59c,0xfffffffe,0);
    }
  }
  puVar1 = (undefined4 *)(DAT_00cac3bc + DAT_00cac3b8 * 4);
  DAT_00cac3b8 = DAT_00cac3b8 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  CGxDevice_Store4044IfDevOrErr57(0);
  return;
}

