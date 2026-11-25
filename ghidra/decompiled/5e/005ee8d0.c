
void __fastcall Player_C_HideCloakSlot_2ba(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((*(int *)(*(int *)(param_1 + 0x110) + 0x1f8) == *(int *)(*(int *)(param_1 + 0x110) + 500)) &&
     (*(int *)(param_1 + 0xd30) != 0)) {
    CharComponent_ClearEquipDisplay(0xe);
  }
  if (((~(byte)(*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 0xb) & 1) != 0) &&
     (lVar1 = **(longlong **)(param_1 + 8), lVar2 = TheActivePlayerGetter(), lVar2 == lVar1)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2ba);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

