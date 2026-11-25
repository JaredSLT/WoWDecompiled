
uint __fastcall Object_IsOutdoors(int param_1)

{
  int iVar1;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  if (param_1 == 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
    return 1;
  }
  local_8 = 0;
  iVar1 = Collide_FirstFlag10RecordIfEnabled(local_14,local_10,local_c,&local_8);
  if (iVar1 != 0) {
    return *(uint *)(local_8 + 0x10) >> 0xf & 0xffffff01;
  }
  return 0;
}

