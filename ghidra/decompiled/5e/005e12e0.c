
void __thiscall
Player_SendAutostoreBagItem(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  undefined4 local_8;
  
  local_1c = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0xffffffff;
  if (param_4 != 0 || param_5 != 0) {
    uVar1 = Player_C_BagSlotIndex(param_4,param_5);
    cVar2 = Player_C_BagSlotIndex(param_7,param_8);
    local_8 = CONCAT31(local_8._1_3_,cVar2);
    if ((cVar2 == -1) &&
       ((param_7 != **(int **)(param_1 + 8) || (param_8 != (*(int **)(param_1 + 8))[1]))))
    goto LAB_005e1381;
    CDataStore_AppendU32(0x10b);
    CDataStore_AppendU8(uVar1);
    CDataStore_AppendU8(param_6);
    CDataStore_AppendU8(local_8);
  }
  local_14[2] = 0;
  TheSendFanIn();
LAB_005e1381:
  if (local_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
  }
  return;
}

