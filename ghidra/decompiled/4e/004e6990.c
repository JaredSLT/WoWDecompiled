
undefined * ActionBar_EquippedItemIconPath(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar7,uVar8);
  if (piVar1 != (int *)0x0) {
    puVar2 = (uint *)(**(code **)(*piVar1 + 0x10))();
    if (*puVar2 < 0x12) {
      uVar8 = 0;
      uVar5 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(puVar2[1] + 0x88);
      uVar5 = *(undefined4 *)(puVar2[1] + 0x8c);
    }
    iVar3 = TheTypedLookup(uVar8,uVar5,0x355);
    if (iVar3 != 0) {
      iVar3 = ItemStats_GetSubClass();
      if (iVar3 != 0x10) {
        pcVar4 = (char *)ItemRecord_StringAtPlus4();
        puVar6 = &DAT_00833184;
        if (*pcVar4 == '\0') {
          puVar6 = &DAT_00882748;
        }
        uVar8 = ItemIcon_DisplayIdOrQuestion();
        SStr_PrintfVaStack(&DAT_00bc6578,0x104,s__s_s_s_008362d8,pcVar4,puVar6,uVar8);
        return &DAT_00bc6578;
      }
    }
  }
  return (undefined *)0x0;
}

