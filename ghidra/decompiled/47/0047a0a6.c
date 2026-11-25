
undefined4 __fastcall
CharComponent_LoadHeldWeaponOrShield(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,char param_6,
            char param_7,char param_8)

{
  char cVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 unaff_ESI;
  undefined4 uVar7;
  int unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    Fastcall_ReleaseAndDeleteAtZero();
    M2Scene_LinkCreatedModelsOf5();
    return unaff_ESI;
  }
  *(char *)(in_EAX + -0x5f73ffb9) = *(char *)(in_EAX + -0x5f73ffb9) + (char)in_EAX;
  *(char *)(in_EAX + -0x5f63ffb9) = *(char *)(in_EAX + -0x5f63ffb9) + (char)param_2;
  *(char *)(in_EAX + 0x55909090) = *(char *)(in_EAX + 0x55909090) + (char)param_2;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_4 < 0) {
    return 0xffffffff;
  }
  if (0x12 < param_4) {
    return 0xffffffff;
  }
  pcVar6 = s_Item_ObjectComponents_Weapon__00838d50;
  if (param_4 == 0xf) {
LAB_0047a138:
    uVar7 = 1;
  }
  else {
    if (param_4 == 0x10) {
      uVar7 = 2;
      uVar2 = Item_SelectAttachId(unaff_EDI + 3);
      if (param_7 != '\0') {
        uVar7 = 0;
        pcVar6 = s_Item_ObjectComponents_Shield__00838d8c;
      }
      goto LAB_0047a149;
    }
    if (param_4 != 0x11) {
      return 0xffffffff;
    }
    if (param_8 != '\0') goto LAB_0047a138;
    uVar7 = 2;
  }
  uVar2 = Item_SelectAttachId(unaff_EDI + 3);
LAB_0047a149:
  CharComponent_ReleaseM2NodeForSlot();
  CharComponent_ReleaseM2NodeForSlot();
  if (param_6 == '\0') {
    uVar2 = uVar7;
  }
  iVar3 = CM2Model_RequireLoadedChildren(0,0);
  if ((iVar3 != 0) && (iVar3 = M2Model_HasAttachment(uVar2), iVar3 == 0)) {
    return 0xffffffff;
  }
  DAT_00b42320 = 0;
  SStr_PrintfVaStack(&DAT_00b42320,0x104,&DAT_0082e424,pcVar6,*(undefined4 *)(param_2 + 4));
  pcVar4 = &DAT_00b42320;
  pcVar5 = DAT_00b422f0;
  do {
    DAT_00b42320 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar5 = DAT_00b42320;
    pcVar5 = pcVar5 + 1;
  } while (DAT_00b42320 != '\0');
  SStr_PrintfVaStack(&DAT_00b42320,0x104,s__s_s_blp_00838cbc,pcVar6,*(undefined4 *)(param_2 + 0xc));
  pcVar5 = &DAT_00b42320;
  pcVar6 = DAT_00b42508;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  CharComponent_LoadHeldSubModel(&DAT_00b42510,&DAT_00b42618,*(undefined4 *)(param_2 + 0x58));
  return uVar2;
}

