
void __fastcall Unit_C_UpdateChannelCast(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  Unit_C_DecRefEffectAtB4c();
  iVar2 = TheTypedLookup(*(undefined4 *)(param_1[0x44] + 0x38),*(undefined4 *)(param_1[0x44] + 0x3c)
                         ,0x2989);
  if (((iVar2 == 0) || (*(int *)(param_1[0x44] + 0x228) == 0)) ||
     (*(int *)(*(int *)(iVar2 + 0x110) + 0x3c) != 0x11)) {
    iVar2 = TheTypedLookup(*(undefined4 *)(param_1[0x44] + 0x38),
                           *(undefined4 *)(param_1[0x44] + 0x3c),0x2999);
    if (((iVar2 != 0) && (iVar2 = *(int *)(param_1[0x44] + 0x228), -1 < iVar2)) &&
       ((iVar2 <= DAT_00c0d78c &&
        ((iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0 &&
         ((*(uint *)(iVar2 + 0x1c) & 0x4000) != 0)))))) {
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        local_18 = *(undefined4 *)(param_1[0x44] + 0x38);
        local_14 = *(undefined4 *)(param_1[0x44] + 0x3c);
        Unit_C_BeginInteraction(&local_18,1);
      }
    }
  }
  else {
    if (param_1[0x350] != 1) {
      Player_C_SetSheathSend1E0(1,1,1);
      return;
    }
    pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(0,0);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 == '\x02')) && (pcVar3[1] == '\x14')) {
      local_18 = **(undefined4 **)(iVar2 + 8);
      local_14 = (*(undefined4 **)(iVar2 + 8))[1];
      Unit_C_AttachChannelModel90(&local_18);
    }
  }
  param_1[0x356] = param_1[0x356] | 0x10000;
  return;
}

