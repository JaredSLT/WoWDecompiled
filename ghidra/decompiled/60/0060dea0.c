
void __thiscall Unit_C_ClickMoveOrOpcode171(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  Unit_C_EndLocalAndReleaseLoot(0,0);
  if ((*(int *)(param_1[0x44] + 0x1fc) < 1) || ((*(byte *)(param_1[0x46] + 0x40) & 0xf) != 0)) {
    Movement_C_QueueJumpZero(param_2);
  }
  else if ((*(byte *)(param_1[0x46] + 0x40) & 0x30) == 0) {
    iVar2 = Unit_C_SurfaceOverHalfHeight();
    if (iVar2 == 0) {
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x48))();
      }
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x171);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
        return;
      }
    }
  }
  return;
}

