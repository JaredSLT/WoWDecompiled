
void __thiscall Player_C_SetSheathSend1E0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (((((param_2 != 2) || ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0)) ||
       ((uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x79), (int)uVar3 <= DAT_00c0def8 &&
        ((iVar1 = *(int *)(DAT_00c0def4 + uVar3 * 4), iVar1 != 0 && (*(int *)(iVar1 + 0x40) == 0))))
       )) && (iVar1 = *(int *)(param_1 + 0xd40), param_2 != iVar1)) &&
     (*(int *)(param_1 + 0xd8) != 0)) {
    *(int *)(param_1 + 0xd40) = param_2;
    *(int *)(param_1 + 0xd3c) = iVar1;
    cVar2 = Unit_C_IsActivePlayer();
    if ((cVar2 != '\0') && (param_4 != 0)) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x1e0);
      CDataStore_AppendU32(*(undefined4 *)(param_1 + 0xd40));
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
    if (param_3 != 0) {
      Unit_C_ApplySheathField350();
      return;
    }
    Unit_C_RefreshSheathFromField34f();
  }
  return;
}

