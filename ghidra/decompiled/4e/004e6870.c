
char * ActionBarFrame_AttackIcon(void)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar8,uVar9);
  if (piVar1 == (int *)0x0) {
    return (char *)0x0;
  }
  uVar2 = (uint)*(byte *)(piVar1[0x44] + 0x212);
  if (((uVar2 != 0) && ((int)uVar2 <= DAT_00c0d778)) &&
     (iVar5 = *(int *)(DAT_00c0d774 + uVar2 * 4), iVar5 != 0)) {
    iVar5 = *(int *)(iVar5 + 0x34);
    if (((iVar5 != 0) && (-1 < iVar5)) &&
       ((iVar5 <= DAT_00c0d7f0 && (iVar5 = *(int *)(DAT_00c0d7ec + iVar5 * 4), iVar5 != 0)))) {
      return *(char **)(iVar5 + 4);
    }
  }
  if ((((*(uint *)(piVar1[0x44] + 0xa0) & 0x200000) == 0) ||
      (pcVar3 = (char *)(**(code **)(*piVar1 + 0x98))(0,1), pcVar3 == (char *)0x0)) ||
     (*pcVar3 != '\x02')) {
    puVar4 = (uint *)(**(code **)(*piVar1 + 0x10))();
    if (*puVar4 < 0x10) {
      uVar9 = 0;
      uVar6 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(puVar4[1] + 0x78);
      uVar6 = *(undefined4 *)(puVar4[1] + 0x7c);
    }
    iVar5 = TheTypedLookup(uVar9,uVar6,0x33d);
    if (iVar5 != 0) {
      pcVar3 = (char *)ItemRecord_StringAtPlus4();
      puVar7 = &DAT_00833184;
      if (*pcVar3 == '\0') {
        puVar7 = &DAT_00882748;
      }
      uVar9 = ItemIcon_DisplayIdOrQuestion();
      SStr_PrintfVaStack(&DAT_00bc6698,0x104,s__s_s_s_008362d8,pcVar3,puVar7,uVar9);
      return &DAT_00bc6698;
    }
  }
  return s_Interface_Buttons_Spell_Reset_0084bf58;
}

