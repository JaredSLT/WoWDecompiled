
int BZ2_bzDecompress(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -2;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return -2;
  }
  if (*piVar1 != param_1) {
    return -2;
  }
LAB_00737718:
  do {
    iVar3 = piVar1[1];
    if (iVar3 == 1) {
      return -1;
    }
    if (iVar3 == 2) {
      if ((char)piVar1[10] == '\0') {
        BZ2_bzDecompress_UnRleToOutput();
      }
      else {
        BZ2_unRLE_rand_or_plain();
      }
      if ((piVar1[0x110] != piVar1[0x3e90] + 1) || (piVar1[3] != 0)) {
        return 0;
      }
      uVar2 = piVar1[0x318];
      piVar1[0x318] = ~uVar2;
      if (2 < piVar1[0xc]) {
        Crt_fprintf(&DAT_00875f78,s__0x_x__0x_x__00874f64,piVar1[0x316],~uVar2);
      }
      if (1 < piVar1[0xc]) {
        Crt_fprintf(&DAT_00875f78,&DAT_00874f60);
      }
      if (piVar1[0x318] != piVar1[0x316]) {
        return -4;
      }
      piVar1[0x319] = ((uint)piVar1[0x319] >> 0x1f | piVar1[0x319] * 2) ^ piVar1[0x318];
      piVar1[1] = 0xe;
    }
    else if (iVar3 < 10) goto LAB_00737718;
    iVar3 = BZ2_decompress();
    if (iVar3 == 4) {
      if (2 < piVar1[0xc]) {
        Crt_fprintf(&DAT_00875f78,s_combined_CRCs__stored___0x_x__co_00874f2c,piVar1[0x317],
                     piVar1[0x319]);
      }
      return (-(uint)(piVar1[0x319] != piVar1[0x317]) & 0xfffffff8) + 4;
    }
    if (piVar1[1] != 2) {
      return iVar3;
    }
  } while( true );
}

