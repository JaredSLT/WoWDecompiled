
undefined4 __fastcall Unit_C_HandleMonsterMove(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  TheByteReader_OrShiftedBytes();
  iVar1 = TheTypedLookup(local_c,local_8,0x4dd);
  if (iVar1 != 0) {
    if (param_2 == 0x2ae) {
      TheByteReader_OrShiftedBytes();
    }
    else {
      local_10 = 0;
      local_14 = 0;
    }
    Movement_SendHeartbeat0xee(local_14,local_10);
    Unit_C_ApplyMonsterMove(param_4,param_2);
    return 1;
  }
  *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_4 + 0x10);
  return 0;
}

