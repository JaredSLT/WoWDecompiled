
void __fastcall Login_BeginAuth(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_68 [2];
  undefined *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined2 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  piVar4 = local_68;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  local_60 = &DAT_00576f57;
  local_5c = Login_PlatformFourcc();
  local_58 = Login_OsFourcc();
  local_54 = 1;
  local_52 = 1;
  local_53 = 0xc;
  local_50 = 0x16f3;
  local_4c = DAT_00c2a2a4;
  local_48 = Login_TimezoneBias();
  if (*(char *)(param_1 + 0xc) != '\0') {
    local_68[0] = param_1 + 0xd;
    local_68[1] = param_1 + 0x54;
    Grunt_SendAuthReconnectChallenge(local_68);
    return;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    piVar4 = *(int **)(param_1 + 0x1f0);
    SStr_CopyCapped(local_44,s_LOGIN_STATE_AUTHENTICATING_00836e74,0x20);
    SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
    (**(code **)(*piVar4 + 0x10))(3,0,0,local_44,local_24);
    local_68[1] = *(undefined4 *)(param_1 + 0x50);
    local_68[0] = param_1 + 0xd;
    Grunt_SendAuthLogonChallenge(local_68);
    uVar1 = SStr_Len(*(undefined4 *)(param_1 + 0x50));
    puVar5 = *(undefined4 **)(param_1 + 0x50);
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x50),s_E__build_buildWoW_WoW_Source_Wow_0085e004,0xec,0)
    ;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}

