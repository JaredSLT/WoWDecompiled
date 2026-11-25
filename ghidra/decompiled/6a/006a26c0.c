
undefined4 __thiscall Collide_TableDwordFromRecordByte(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  
  iVar1 = Collide_RecordIfEnabled(param_2,0);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(iVar1 + 0xc4) + (uint)param_3 * 2;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((uint)*(byte *)(iVar1 + 1) * 0x40 + 0x20 + *(int *)(*(int *)(param_1 + 0x118) + 0x1d8));
}

