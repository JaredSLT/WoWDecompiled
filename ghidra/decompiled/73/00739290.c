
void __fastcall Bz2_compressBlock(int param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x44)) {
    uVar2 = ~*(uint *)(param_1 + 0x260);
    uVar1 = (*(uint *)(param_1 + 0x264) >> 0x1f | *(uint *)(param_1 + 0x264) * 2) ^ uVar2;
    *(uint *)(param_1 + 0x260) = uVar2;
    *(uint *)(param_1 + 0x264) = uVar1;
    if (1 < *(int *)(param_1 + 0x26c)) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    if (1 < *(int *)(param_1 + 0x268)) {
      Crt_fprintf(&DAT_00875f78,s_block__d__crc___0x_8x__combined_C_00874fb0,
                   *(int *)(param_1 + 0x26c),uVar2,uVar1,*(int *)(param_1 + 0x44));
    }
    Bz2_blockSort();
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x26c) == 1) {
    Code_33c08981();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
  }
  if (0 < *(int *)(param_1 + 0x44)) {
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUInt32();
    Bz2_BsWriteBits(0);
    Bz2_BsWriteBits(*(undefined4 *)(param_1 + 0x1c));
    Bz2_generateMTFValues();
    Bz2_SendMtfValues();
  }
  if (param_2 != '\0') {
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUChar();
    Bz2_BsPutUInt32();
    if (1 < *(int *)(param_1 + 0x268)) {
      Crt_fprintf(&DAT_00875f78,s_final_combined_CRC___0x_x_00874f8c,
                   *(undefined4 *)(param_1 + 0x264));
    }
    iVar3 = *(int *)(param_1 + 0x25c);
    while (0 < iVar3) {
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x4c)) =
           *(undefined1 *)(param_1 + 0x25b);
      iVar3 = *(int *)(param_1 + 0x25c) + -8;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
      *(int *)(param_1 + 600) = *(int *)(param_1 + 600) << 8;
      *(int *)(param_1 + 0x25c) = iVar3;
    }
    return;
  }
  return;
}

