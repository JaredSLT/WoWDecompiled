
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDeviceD3d_EvictTexToField3a68(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(param_1 + 0x283c);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    while (uVar1 != 0) {
      if ((*(int *)(uVar1 + 0x48) != 0) && ((param_2 != 0 || (*(char *)(uVar1 + 0x3c) < '\0')))) {
        if ((DAT_00c0f488 & 1) == 0) {
          DAT_00c0f488 = DAT_00c0f488 | 1;
          _DAT_00c0f478 = 0;
          _DAT_00c0f47c = 0;
          _DAT_00c0f480 = 0;
          _DAT_00c0f484 = 0;
          Crt_AtexitMapOnexitResult(RetOnly_236);
        }
        piVar2 = *(int **)(uVar1 + 0x48);
        if ((*(char *)(uVar1 + 1) == '\0') && (piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 8))(piVar2);
        }
        *(undefined4 *)(uVar1 + 0x48) = *(undefined4 *)(param_1 + 0x3a68);
        *(undefined1 *)(uVar1 + 1) = 1;
        CGxDevice_ExpandRectOrFull(uVar1,&DAT_00c0f478,0);
      }
      uVar1 = *(uint *)(uVar1 + 0x50);
      if ((uVar1 & 1) != 0) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
    }
  }
  return;
}

