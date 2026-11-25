
undefined4 __fastcall UIMacros_KeepArchiveSpellIcon(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = SStr_Len(PTR_s_Interface_Icons__0084c988);
  iVar2 = iVar2 + param_1;
  uVar3 = SStr_Len(s_Ability__0084cb38);
  iVar4 = SStr_CmpNI(iVar2,s_Ability__0084cb38,uVar3);
  if (iVar4 != 0) {
    uVar3 = SStr_Len(s_Spell__0084cb30);
    iVar4 = SStr_CmpNI(iVar2,s_Spell__0084cb30,uVar3);
    if (iVar4 != 0) {
      return 1;
    }
  }
  iVar4 = SStr_ChrR();
  if ((iVar4 != 0) &&
     ((iVar5 = SStr_CmpNI(iVar4,&DAT_008354b8,0x7fffffff), iVar5 == 0 ||
      (iVar5 = SStr_CmpNI(iVar4,&DAT_008354c0,0x7fffffff), iVar5 == 0)))) {
    iVar5 = SStr_Dup(iVar2,s_E__build_buildWoW_WoW_Source_Ui__0084cb04,0x4b);
    *(undefined1 *)((iVar5 - iVar2) + iVar4) = 0;
    uVar7 = DAT_00bdcc1c + 1;
    if (DAT_00bdcc18 < uVar7) {
      uVar6 = DAT_00bdcc24;
      if (DAT_00bdcc24 == 0) {
        if (uVar7 < 0x40) {
          uVar6 = uVar7;
          for (uVar1 = DAT_00bdcc1c & uVar7; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar6 = uVar1;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
        }
        else {
          DAT_00bdcc24 = 0x40;
          uVar6 = 0x40;
        }
      }
      if (uVar7 % uVar6 != 0) {
        uVar7 = (uVar6 - uVar7 % uVar6) + uVar7;
      }
      PAD_ReallocDwordArray(uVar7);
    }
    iVar2 = DAT_00bdcc1c * 4;
    DAT_00bdcc1c = DAT_00bdcc1c + 1;
    *(int *)(DAT_00bdcc20 + iVar2) = iVar5;
  }
  return 1;
}

