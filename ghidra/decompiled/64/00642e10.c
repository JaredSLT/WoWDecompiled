
void CDataStore_AppendSparseU64(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  local_8 = local_8 & 0xffffff00;
  CDataStore_AppendU8(0);
  bVar4 = 0;
  uVar3 = 0;
  do {
    cVar2 = __aullshr();
    if (cVar2 != '\0') {
      local_8 = CONCAT31(local_8._1_3_,(byte)local_8 | '\x01' << (bVar4 & 0x1f));
      CDataStore_AppendU8(cVar2);
    }
    uVar3 = uVar3 + 8;
    bVar4 = bVar4 + 1;
  } while (uVar3 < 0x40);
  WriteByteAtAbsoluteIndex(uVar1,local_8);
  return;
}

