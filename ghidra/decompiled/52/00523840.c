
void Cursor_DownsampleHeld64AndBlit(void)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int local_18;
  int local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  if (DAT_00be2c60 != 0) {
    if (DAT_00be2c48 == 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      DAT_00be2c60 = 0;
      CGxDevice_BlitPalette4k();
      return;
    }
    piVar2 = (int *)TextureGetMips_WaitField120();
    if (((piVar2 != (int *)0x0) && (TextureGetDimensions_Wait144(&local_18,1), local_14 == 0x40)) &&
       (local_18 == 0x40)) {
      local_8 = (uint *)*piVar2;
      local_c = local_8 + 0x40;
      puVar3 = &DAT_00be1c28;
      local_10 = &DAT_00be1c28;
      do {
        puVar1 = puVar3 + 0x20;
        while (puVar3 < puVar1) {
          *local_10 = (*local_8 >> 2 & 0x3fc0) + (*local_c >> 2 & 0x3fc0) +
                      (local_8[1] >> 2 & 0x3fc0) + 0x80 + (local_c[1] >> 2 & 0x3fc0) & 0xff00 |
                      (*local_8 & 0xff00ff) + (*local_c & 0xff00ff) + (local_8[1] & 0xff00ff) +
                      0x20002 + (local_c[1] & 0xff00ff) >> 2 & 0xffff00ff | 0xff000000;
          local_8 = local_8 + 2;
          local_c = local_c + 2;
          puVar3 = local_10 + 1;
          local_10 = puVar3;
        }
        local_8 = local_8 + 0x40;
        local_c = local_c + 0x40;
      } while (puVar3 < &DAT_00be2c28);
      Fastcall_ReleaseAndDeleteAtZero();
      DAT_00be2c60 = 0;
      CGxDevice_BlitPalette4k();
    }
  }
  return;
}

