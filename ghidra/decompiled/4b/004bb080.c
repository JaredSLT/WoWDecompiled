
undefined4 __fastcall SendChatMessage_TargetAllowed(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if ((iVar1 != 0 || iVar2 != 0) && (uVar3 = 0, DAT_00b713e0 != 0)) {
    do {
      if ((*(int *)(&DAT_00b712a8)[uVar3] == iVar1) && (((int *)(&DAT_00b712a8)[uVar3])[1] == iVar2)
         ) {
        if (*(int *)((&DAT_00b712a8)[uVar3] + 0xc) < 1) {
          if (DAT_00bc75f8 != iVar1) {
            return 0;
          }
          if (DAT_00bc75fc != iVar2) {
            return 0;
          }
        }
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00b713e0);
  }
  return 0;
}

