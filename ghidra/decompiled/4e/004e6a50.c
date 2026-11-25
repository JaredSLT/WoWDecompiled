
char * __fastcall ActionBar_ResolveSlotIcon(uint param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    if ((DAT_00bc6e5c & 1) == 0) {
      DAT_00bc6e5c = DAT_00bc6e5c | 1;
      DAT_00bc6d4c = (char *)ItemRecord_StringAtPlus4();
    }
    if ((&DAT_00bc6980)[param_1] != 0) {
      iVar2 = ActionBar_SlotRowF4Is4e();
      if (iVar2 != 0) {
        pcVar3 = (char *)ActionBarFrame_AttackIcon();
        return pcVar3;
      }
      iVar2 = ActionBar_SlotRowHasCastBits();
      if (((iVar2 != 0) && (pcVar3 = (char *)ActionBar_EquippedItemIconPath(), pcVar3 != (char *)0x0)) &&
         (*pcVar3 != '\0')) {
        return pcVar3;
      }
      uVar1 = (&DAT_00bc6980)[param_1];
      if (uVar1 != 0) {
        if ((uVar1 & 0xf0000000) == 0x80000000) {
          local_18 = 0;
          local_14 = 0;
          ItemStats_GetOrQuery(uVar1 & 0x7fffffff,&local_18,ActionBar_RefreshItemCountsIfFlag,0,1);
          puVar6 = &DAT_00833184;
          if (*DAT_00bc6d4c == '\0') {
            puVar6 = &DAT_00882748;
          }
          uVar4 = InventoryIcon_OrQuestionMark();
          SStr_PrintfVaStack(&DAT_00bc6d58,0x104,s__s_s_s_008362d8,DAT_00bc6d4c,puVar6,uVar4);
          return &DAT_00bc6d58;
        }
        if (uVar1 != 0) {
          if ((uVar1 & 0xf0000000) == 0) {
            iVar2 = ActionBar_SpellFromSlotTag();
            if (((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
               (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
              iVar5 = ActionBarFrame_SpellActiveIcon();
              if (iVar5 == 0) {
                iVar2 = *(int *)(iVar2 + 0x1d4);
              }
              else {
                iVar2 = *(int *)(iVar2 + 0x1d8);
              }
              if (((-1 < iVar2) && (iVar2 <= DAT_00c0d7f0)) &&
                 (iVar2 = *(int *)(DAT_00c0d7ec + iVar2 * 4), iVar2 != 0)) {
                return *(char **)(iVar2 + 4);
              }
            }
          }
          else if (((uVar1 != 0) && ((uVar1 & 0xf0000000) == 0x40000000)) &&
                  (iVar2 = Macro_IconSlotIsValid(), iVar2 != 0)) {
            FormatInterfaceIconsPath(0x104);
            return &DAT_00bc6d58;
          }
        }
      }
    }
  }
  return (char *)0x0;
}

