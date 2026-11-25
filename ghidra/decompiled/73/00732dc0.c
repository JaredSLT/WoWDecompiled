
undefined4 __fastcall zlib_deflateReset(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if ((((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) &&
      (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    if (*(int *)(iVar2 + 0x18) < 0) {
      *(int *)(iVar2 + 0x18) = -*(int *)(iVar2 + 0x18);
    }
    *(uint *)(iVar2 + 4) = (-(uint)(*(int *)(iVar2 + 0x18) != 0) & 0xffffffb9) + 0x71;
    if (*(int *)(iVar2 + 0x18) == 2) {
      uVar3 = zlib_crc32(0);
    }
    else {
      uVar3 = zlib_adler32(0);
    }
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    zlib_tr_init();
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x24) << 1;
    *(undefined2 *)(*(int *)(iVar2 + 0x3c) + -2 + *(int *)(iVar2 + 0x44) * 2) = 0;
    uVar6 = *(int *)(iVar2 + 0x44) * 2 - 2;
    puVar7 = *(undefined4 **)(iVar2 + 0x3c);
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar7 = 0;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    iVar4 = *(int *)(iVar2 + 0x7c) * 0xc;
    *(uint *)(iVar2 + 0x78) = (uint)*(ushort *)(&DAT_00815562 + iVar4);
    *(uint *)(iVar2 + 0x84) = (uint)*(ushort *)(&DAT_00815560 + iVar4);
    *(uint *)(iVar2 + 0x88) = (uint)*(ushort *)(&DAT_00815564 + iVar4);
    uVar1 = *(ushort *)(&DAT_00815566 + iVar4);
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 2;
    *(undefined4 *)(iVar2 + 0x58) = 2;
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(uint *)(iVar2 + 0x74) = (uint)uVar1;
    return 0;
  }
  return 0xfffffffe;
}

