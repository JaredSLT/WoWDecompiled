
void __thiscall Unit_C_DispatchAnimFinished(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(uint *)(param_1 + 0xd68) == param_4) {
    *(undefined4 *)(param_1 + 0xd68) = 0xffffffff;
  }
  if ((param_4 == 1) || (param_4 == 0x83)) {
    if (*(int *)(param_1 + 0xcb4) == 0) {
      uVar1 = thunk_ServerLink_TruncTickOrTsc();
      *(undefined4 *)(param_1 + 0xcb4) = uVar1;
    }
    Unit_C_PlayDeathThud();
  }
  iVar2 = Unit_C_IsMeleeCombatAnim();
  if ((iVar2 != 0) && (iVar2 = Unit_C_IsMeleeCombatAnim(), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0xd60) = 0xffffffff;
  }
  if ((*(int *)(param_1 + 0xac) != 0) && (iVar2 = Unit_C_IsSpellOrRangedAnim(), iVar2 != 0)) {
    Unit_C_LaunchMissilesFromAttach();
  }
  if ((param_4 == 0xc0) || (param_4 == 200)) {
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfffbffff;
  }
  if (param_4 == 0x79) {
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfff7ffff;
  }
  if (((*(uint *)(param_1 + 0xd58) & 0x20000) != 0) &&
     ((iVar2 = Unit_C_IsMeleeCombatAnim(), iVar2 != 0 || (iVar2 = Unit_C_IsSpellCastAnim(), iVar2 != 0)))) {
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xffffdfff;
  }
  if (param_5 == 0) {
    if ((param_3 == -1) || (param_3 == 0x1a)) {
      uVar3 = *(uint *)(param_1 + 0xd58) & 0xffffff8f;
      *(uint *)(param_1 + 0xd58) = uVar3;
      if (param_2 == *(int *)(param_1 + 0xdc)) {
        uVar3 = uVar3 | 0x10;
      }
      else {
        uVar3 = uVar3 | 0x40;
      }
      *(uint *)(param_1 + 0xd58) = uVar3;
      if ((char)(uVar3 >> 8) < '\0') {
        Player_C_SetSheathSend1E0(*(undefined4 *)(param_1 + 0xd3c),1,1);
        *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xffff7fff;
      }
      Unit_C_FinishedAnimId(param_2,param_3,param_4);
      *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) | 0x70;
    }
    else if (param_4 != 0xf) {
      if ((0x58 < param_4) && (param_4 < 0x5b)) {
        if (param_3 == 2) {
          if ((*(uint *)(param_1 + 0xd58) & 0x200000) != 0) goto LAB_005fcab8;
          iVar2 = Unit_C_SheathOffhandAnim59Or5a();
        }
        else {
          if ((param_3 != 3) || ((*(uint *)(param_1 + 0xd58) & 0x100000) != 0)) goto LAB_005fcab8;
          iVar2 = Unit_C_SheathMainhandAnim59Or5a();
        }
        if (iVar2 != 0) {
          return;
        }
      }
LAB_005fcab8:
      CommandOpcode(param_3,0xffffffff,0xffffffff,0,0x3f800000,1,1);
      return;
    }
  }
  else {
    switch(param_4) {
    case 0x27:
      *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfffffffb;
      return;
    case 0x59:
    case 0x5a:
      Player_C_SetSheathSend1E0(*(undefined4 *)(param_1 + 0xd40),1,1);
      return;
    case 0x7f:
      *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfffffff7;
      return;
    }
  }
  return;
}

