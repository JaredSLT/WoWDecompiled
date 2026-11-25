
undefined4 __fastcall UIMacros_KeepSpellIconFile(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_108 [260];
  
  if ((*(byte *)(param_1 + 4) & 0x10) == 0) {
    param_1 = param_1 + 8;
    uVar2 = SStr_Len(s_Ability__0084cb38);
    iVar3 = SStr_CmpNI(param_1,s_Ability__0084cb38,uVar2);
    if (iVar3 != 0) {
      uVar2 = SStr_Len(s_Spell__0084cb30);
      iVar3 = SStr_CmpNI(param_1,s_Spell__0084cb30,uVar2);
      if (iVar3 != 0) {
        return 0;
      }
    }
    SStr_CopyCapped(local_108,param_1,0x104);
    pcVar4 = (char *)SStr_Chr_EqualsScan();
    while( true ) {
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) goto LAB_004f03f2;
      iVar3 = SStr_CmpNI(pcVar4,&DAT_0084cb44,0x7fffffff);
      if (iVar3 == 0) break;
      pcVar4 = (char *)SStr_Chr_EqualsScan();
    }
    *pcVar4 = '\0';
LAB_004f03f2:
    iVar3 = SStr_ChrR();
    if ((iVar3 != 0) &&
       ((iVar5 = SStr_CmpNI(iVar3,&DAT_008354b8,0x7fffffff), iVar5 == 0 ||
        (iVar5 = SStr_CmpNI(iVar3,&DAT_008354c0,0x7fffffff), iVar5 == 0)))) {
      iVar5 = SStr_Dup(local_108,s_E__build_buildWoW_WoW_Source_Ui__0084cb04,0x4b);
      uVar1 = DAT_00bdcc1c;
      uVar6 = DAT_00bdcc18;
      *(undefined1 *)((iVar5 - (int)local_108) + iVar3) = 0;
      uVar7 = uVar1 + 1;
      if (uVar6 < uVar7) {
        uVar6 = DAT_00bdcc24;
        if (DAT_00bdcc24 == 0) {
          if (uVar7 < 0x40) {
            uVar6 = uVar7;
            for (uVar1 = uVar1 & uVar7; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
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
      iVar3 = DAT_00bdcc1c * 4;
      DAT_00bdcc1c = DAT_00bdcc1c + 1;
      *(int *)(DAT_00bdcc20 + iVar3) = iVar5;
    }
  }
  return 0;
}

