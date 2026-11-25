
void __fastcall CMapObj_ApplyEd0OrSetBit4(int *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  ushort local_6;
  
  local_10 = 0;
  local_c = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = MapObjList_RecordHitAndLinkA8OrB4(&local_c,&local_6,&local_1c);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
  }
  else {
    Collide_ApplyRecord10BitsToFlags(local_c);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      (**(code **)(*param_1 + 0x10))(local_10,*(undefined4 *)(local_c + 0x7c),&local_6,&local_1c);
    }
    if ((*(byte *)(param_1 + 2) & 0x20) != 0) {
      param_1[0x38] = (uint)local_6;
      MapGrid_LinkChunkDcOrF4IfZLe58();
      return;
    }
  }
  MapGrid_LinkChunkDcOrF4IfZLe58();
  return;
}

