
void __fastcall CGxDeviceOpenGl_FlushClipPlanes(int param_1)

{
  float *pfVar1;
  uint uVar2;
  double local_24;
  double local_1c;
  double local_14;
  double local_c;
  
  if (*(int *)(param_1 + 0x2498) != 0) {
    uVar2 = 0;
    pfVar1 = (float *)(param_1 + 0x24a0);
    do {
      if ((*(uint *)(param_1 + 0x2498) & 1 << ((byte)uVar2 & 0x1f)) != 0) {
        local_24 = (double)pfVar1[-1];
        local_1c = (double)*pfVar1;
        local_14 = (double)pfVar1[1];
        local_c = (double)pfVar1[2];
        glClipPlane(uVar2 + 0x3000,&local_24);
      }
      uVar2 = uVar2 + 1;
      pfVar1 = pfVar1 + 4;
    } while (uVar2 < 6);
    *(undefined4 *)(param_1 + 0x2498) = 0;
  }
  return;
}

