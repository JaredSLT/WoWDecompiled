
undefined4 __fastcall UIMacros_KeepIconFile(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*(byte *)(param_1 + 4) & 0x10) == 0) {
    iVar2 = SStr_ChrR();
    if ((iVar2 != 0) &&
       ((iVar3 = SStr_CmpNI(iVar2,&DAT_008354b8,0x7fffffff), iVar3 == 0 ||
        (iVar3 = SStr_CmpNI(iVar2,&DAT_008354c0,0x7fffffff), iVar3 == 0)))) {
      iVar3 = SStr_Dup(param_1 + 8,s_E__build_buildWoW_WoW_Source_Ui__0084cb04,0x4b);
      *(undefined1 *)((iVar3 - (param_1 + 8)) + iVar2) = 0;
      uVar5 = DAT_00bdcc1c + 1;
      if (DAT_00bdcc18 < uVar5) {
        uVar4 = DAT_00bdcc24;
        if (DAT_00bdcc24 == 0) {
          if (uVar5 < 0x40) {
            uVar4 = uVar5;
            for (uVar1 = DAT_00bdcc1c & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
              uVar4 = uVar1;
            }
            if (uVar4 == 0) {
              uVar4 = 1;
            }
          }
          else {
            DAT_00bdcc24 = 0x40;
            uVar4 = 0x40;
          }
        }
        if (uVar5 % uVar4 != 0) {
          uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
        }
        PAD_ReallocDwordArray(uVar5);
      }
      iVar2 = DAT_00bdcc1c * 4;
      DAT_00bdcc1c = DAT_00bdcc1c + 1;
      *(int *)(DAT_00bdcc20 + iVar2) = iVar3;
    }
  }
  return 0;
}

