
undefined4 __thiscall ZipFileArchive_IndexCentral(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Crt_fseek(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 0x10),0);
  if (iVar1 != 0) {
    return 0;
  }
  uVar2 = 0;
  if (*(short *)(param_2 + 10) != 0) {
    do {
      iVar1 = SZip_IndexCentralFile();
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_2 + 10));
  }
  return 1;
}

