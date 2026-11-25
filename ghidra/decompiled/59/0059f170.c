
void GfxTex_ApplyGlMinMagWrapAniso(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)(&DAT_00809ab8 + *(int *)(param_1 + 0x30) * 4);
  glTexParameteri(uVar1,0x2800,*(undefined4 *)(&DAT_0080a01c + (*(uint *)(param_1 + 0x3c) & 7) * 4))
  ;
  glTexParameteri(uVar1,0x2801,*(undefined4 *)(&DAT_0080a004 + (*(uint *)(param_1 + 0x3c) & 7) * 4))
  ;
  if (DAT_00c0f298 == 0) {
    glTexParameteri(uVar1,0x2802,(*(uint *)(param_1 + 0x3c) & 8 | 0x14800) >> 3);
    uVar2 = (*(uint *)(param_1 + 0x3c) & 0x10 | 0x29000) >> 4;
  }
  else {
    glTexParameteri(uVar1,0x2802,
                    (-(uint)((*(uint *)(param_1 + 0x3c) & 8) != 0) & 0xffffa7d2) + 0x812f);
    uVar2 = (-(uint)((*(uint *)(param_1 + 0x3c) & 0x10) != 0) & 0xffffa7d2) + 0x812f;
  }
  glTexParameteri(uVar1,0x2803,uVar2);
  if ((DAT_00c0f278 != 0) && (*(int *)(param_1 + 0x30) != 2)) {
    glTexParameteri(uVar1,0x8191,*(uint *)(param_1 + 0x3c) >> 6 & 1);
  }
  if (DAT_00c0f288 != 0) {
    glTexParameteri(uVar1,0x84fe,*(uint *)(param_1 + 0x3c) >> 9 & 0x1f);
  }
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}

