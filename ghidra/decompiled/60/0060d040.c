
void __thiscall Unit_C_ClearMatchedInteraction(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == *(int *)(param_1 + 0xc8c)) {
    *(undefined4 *)(param_1 + 0xc8c) = 0;
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfffffbff;
    if (param_4 != '\0') {
      if (param_3 != '\0') {
        iVar2 = Unit_C_FollowInteraction();
        if (iVar2 == 0) {
          Unit_C_EndInteraction(0,1);
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x110) + 0x228);
        if ((((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
            (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) &&
           ((*(uint *)(iVar2 + 0x1c) & 0x4000) != 0)) {
          cVar1 = Unit_LocalMatchesStateMask(2);
          if (cVar1 != '\0') {
            Unit_C_EndInteraction(0,1);
          }
        }
      }
      *(undefined4 *)(param_1 + 0xd48) = 0;
      Unit_C_DecRefEffectAtB4c();
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        Player_C_ReleaseLoot(0);
      }
    }
  }
  return;
}

