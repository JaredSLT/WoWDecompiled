
void Water0Ripple_InitPool(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00c7f3b0 = 0;
  DAT_00c81d48 = 0x20;
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_c = 0;
  uVar5 = 0;
  do {
    uVar1 = Texture_LoadTgaOrBlp(local_8,0,0);
    *(undefined4 *)((int)&DAT_00c800e4 + uVar5) = uVar1;
    uVar5 = uVar5 + 4;
  } while (uVar5 < 8);
  if (DAT_00c800dc != 0x80) {
    Water0Ripple_Resize(0x80);
    if (DAT_00c800dc < 0x80) {
      iVar3 = DAT_00c800dc * 0x50;
      iVar4 = 0x80 - DAT_00c800dc;
      do {
        puVar2 = (undefined4 *)(DAT_00c800e0 + iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[0xc] = 0;
          puVar2[0xd] = 0;
          puVar2[0xe] = 0;
          puVar2[0xf] = 0;
          puVar2[0x10] = 0;
          puVar2[0x11] = 0;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
        }
        iVar3 = iVar3 + 0x50;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    DAT_00c800dc = 0x80;
  }
  while (((uVar5 = DAT_00c80144, (DAT_00c80144 & 1) == 0 && (DAT_00c80144 != 0)) &&
         (DAT_00c80144 != 0))) {
    NTempest_C3Vector_FreeStorage();
    Water0Ripple_UnlinkNode();
    Water0Ripple_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar5,s___AVWater0Ripple___0086a294,0xfffffffe,0);
  }
  CStatus_Dtor_UnlinkList();
  return;
}

