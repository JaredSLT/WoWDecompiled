
void __fastcall CGxTex_AppendPtr_PreCall(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  CGxDevice_Store4044IfDevOrErr57(0);
  iVar3 = DAT_00ca82ec;
  uVar5 = DAT_00ca82e8 + 1;
  if (DAT_00ca82e4 < uVar5) {
    uVar4 = DAT_00ca82f0;
    if (DAT_00ca82f0 == 0) {
      if (uVar5 < 0x40) {
        uVar4 = uVar5;
        for (uVar2 = DAT_00ca82e8 & uVar5; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar4 = uVar2;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        DAT_00ca82f0 = 0x40;
        uVar4 = 0x40;
      }
    }
    if (uVar5 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
    }
    DAT_00ca82e4 = uVar5;
    DAT_00ca82ec = SMem3_ReallocCopyZeroTail(DAT_00ca82ec,uVar5 * 4,s__PAVCGxTex___0086b59c,0xfffffffe,0x10);
    if ((DAT_00ca82ec == 0) &&
       (DAT_00ca82ec = SMem3_AllocThenZeroIfFlag8(uVar5 * 4,s__PAVCGxTex___0086b59c,0xfffffffe,0), iVar3 != 0)) {
      if (DAT_00ca82e8 <= uVar5) {
        uVar5 = DAT_00ca82e8;
      }
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          puVar1 = (undefined4 *)(DAT_00ca82ec + uVar4 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar3 + uVar4 * 4);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      SMem3_FreeLockedAlways1(iVar3,s__PAVCGxTex___0086b59c,0xfffffffe,0);
    }
  }
  puVar1 = (undefined4 *)(DAT_00ca82ec + DAT_00ca82e8 * 4);
  DAT_00ca82e8 = DAT_00ca82e8 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return;
}

