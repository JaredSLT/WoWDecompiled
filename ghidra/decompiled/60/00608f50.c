
int __thiscall FOREIGN_SERVER_LABEL(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_d70;
  undefined4 local_d6f;
  char local_970;
  undefined4 local_96f;
  char local_570;
  undefined4 local_56f;
  char local_170;
  undefined4 local_16f;
  char local_f0;
  undefined4 local_ef;
  char local_88;
  undefined4 local_87;
  char local_68;
  undefined4 local_67;
  char local_48;
  undefined4 local_47;
  undefined4 local_28;
  undefined4 local_24;
  char local_20 [8];
  char *local_18;
  int local_14;
  
  local_68 = DAT_00882748;
  puVar4 = &local_67;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_48 = DAT_00882748;
  puVar4 = &local_47;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_88 = DAT_00882748;
  puVar4 = &local_87;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  (**(code **)(*param_1 + 0x7c))(&local_68,0x20);
  (**(code **)(*param_1 + 0x80))(&local_48,0x20);
  (**(code **)(*param_1 + 0x84))(&local_88,0x20);
  local_d70 = DAT_00882748;
  puVar4 = &local_d6f;
  for (iVar3 = 0xff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_f0 = DAT_00882748;
  puVar4 = &local_ef;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_570 = DAT_00882748;
  puVar4 = &local_56f;
  for (iVar3 = 0xff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_970 = DAT_00882748;
  puVar4 = &local_96f;
  for (iVar3 = 0xff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  *(undefined2 *)puVar4 = 0;
  local_20[0] = DAT_00882748;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_20[7] = 0;
  local_14 = 0;
  Unit_C_FormatPvpName(&local_d70,0x400,param_2 >> 5 & 0xffffff01,&local_14);
  if ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) {
    pcVar1 = (char *)Unit_C_CreatureSubname();
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      SStr_PrintfVaStack(&local_570,0x400,s_<_s>_00860f9c,pcVar1);
      local_14 = local_14 + 1;
    }
    local_170 = DAT_00882748;
    puVar4 = &local_16f;
    for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    *(undefined1 *)((int)puVar4 + 2) = 0;
    Tooltip_WriteCreatorName(0x80);
    if (local_170 != '\0') {
      SStr_PrintfVaStack(&local_970,0x400,s_<_s>_00860f9c,&local_170);
      local_14 = local_14 + 1;
    }
  }
  else {
    if ((param_2 & 0x10) != 0) {
      pcVar1 = (char *)GuildStats_C_RecordPlus4();
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        SStr_PrintfVaStack(&local_f0,100,s_<_s>_00860f9c,pcVar1);
        local_14 = local_14 + 1;
      }
    }
    local_18 = (char *)0x0;
    Object_C_GetNameOrUnknown(&local_18);
    local_28 = *(undefined4 *)param_1[2];
    local_24 = ((undefined4 *)param_1[2])[1];
    iVar3 = Player_C_CombatLogRelation();
    if (((local_18 != (char *)0x0) && (*local_18 != '\0')) && (iVar3 != 0)) {
      uVar2 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_20,8,uVar2);
    }
  }
  SStr_PrintfVaStack(param_3,param_4,s__s_s_s_s_s_s_s_s_00860f70,&local_68,&local_48,&local_88,&local_d70,
               &local_f0,&local_570,&local_970,local_20);
  return local_14;
}

