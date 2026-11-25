
undefined4 Crt_SbhHeapInit(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (DAT_00cf74ec == 3) {
    if (param_1 < 0x3f9) {
      DAT_00cf72b0 = param_1;
      return 1;
    }
  }
  else if (DAT_00cf74ec == 2) {
    uVar2 = param_1 + 0xf & 0xfffffff0;
    if (uVar2 < 0x781) {
      DAT_00831704 = uVar2;
      return 1;
    }
  }
  else if ((DAT_00cf74ec == 1) && (param_1 != 0)) {
    CrtHeap_ReadPeBytes(&param_1);
    if ((byte)param_1 < 6) {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
      if ((uVar2 < 0x781) && (iVar1 = crt_sbh_new_region(), iVar1 != 0)) {
        DAT_00831704 = uVar2;
        DAT_00cf74ec = 2;
        return 1;
      }
    }
    else if ((uVar2 < 0x3f9) && (iVar1 = Crt_SbhInitRegionTable(uVar2), iVar1 != 0)) {
      DAT_00cf72b0 = uVar2;
      DAT_00cf74ec = 3;
      return 1;
    }
  }
  return 0;
}

