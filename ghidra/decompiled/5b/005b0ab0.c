
void __fastcall PartialFile_Commit(int *param_1)

{
  char cVar1;
  uint local_8;
  
  if ((int *)*param_1 != (int *)0x0) {
    local_8 = (uint)param_1 & 0xffffff00;
    cVar1 = (**(code **)(*(int *)*param_1 + 0x14))(param_1[10],0);
    if (cVar1 == '\0') {
      param_1[0x4e] = 3;
      param_1[0x4f] = 1;
      SFile_DecRefDeleteOrMovePartial(0,local_8);
      return;
    }
    SFile_DecRefDeleteOrMovePartial(0,(char)param_1[0x4d]);
  }
  return;
}

