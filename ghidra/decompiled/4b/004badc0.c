
void __fastcall Group_SendPartyMemberStats(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_c = (*(int **)(param_1 + 8))[1];
  uVar1 = 0;
  if (DAT_00b713e0 != 0) {
    do {
      if ((*(int *)(&DAT_00b712a8)[uVar1] == **(int **)(param_1 + 8)) &&
         (((int *)(&DAT_00b712a8)[uVar1])[1] == local_c)) break;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b713e0);
  }
  if ((uVar1 != DAT_00b713e0) && (param_2 == 0)) {
    local_8 = param_2;
    Player_C_FillGroupMemberStats((&DAT_00b712a8)[uVar1] + 0x10,param_3);
    local_24 = 0;
    local_20 = 0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0xffffffff;
    CDataStore_AppendU32(0x27f);
    CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    local_1c[2] = 0;
    TheSendFanIn();
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
    }
  }
  return;
}

