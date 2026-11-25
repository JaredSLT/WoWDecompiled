
void Cursor_LoadBlpTable(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 local_110 [260];
  uint local_c;
  undefined4 *local_8;
  
  DAT_00be2c2c = 1;
  DAT_00be2c4c = 1;
  DAT_00be2c48 = 0;
  DAT_00be2c60 = 0;
  local_8 = &DAT_00be2d80;
  local_c = 0;
  do {
    uVar3 = local_c;
    if (*(int *)((int)&DAT_00853b88 + local_c) == 0) {
      puVar2 = local_8;
      for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
    }
    else {
      Crt_sprintf(local_110,s_Interface_Cursor__s_blp_00853e00,
                   *(int *)((int)&DAT_00853b88 + local_c));
      iVar1 = Texture_OpenForcedBlp(1);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)TextureGetMips_WaitField120();
        puVar2 = (undefined4 *)*puVar2;
        puVar4 = local_8;
        for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
        }
        Fastcall_ReleaseAndDeleteAtZero();
        uVar3 = local_c;
      }
    }
    local_c = uVar3 + 4;
    local_8 = local_8 + 0x400;
  } while (local_c < 0xa8);
  DAT_00be2c70 = 0;
  CGxDevice_BlitPalette4k();
  return;
}

