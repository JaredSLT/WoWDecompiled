
void __thiscall M2Emitter_AssignFieldsThrough164(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  
  iVar3 = param_2;
  if (param_1 + 4 != param_2 + 4) {
    iVar1 = *(int *)(param_2 + 0xc);
    uVar2 = *(uint *)(param_2 + 8);
    DwordVec_SetCountReallocTagM(uVar2);
    param_2 = 0;
    if (uVar2 != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(param_2 * 4 + iVar1);
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar2);
    }
    *(uint *)(param_1 + 8) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
  *(uint *)(param_1 + 0x148) =
       (*(uint *)(iVar3 + 0x148) ^ *(uint *)(param_1 + 0x148)) & 1 ^ *(uint *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
  if (param_1 + 0x38 != iVar3 + 0x38) {
    CRibbonVertex_AssignCount(*(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
  if (param_1 + 0x48 != iVar3 + 0x48) {
    iVar1 = *(int *)(iVar3 + 0x50);
    uVar2 = *(uint *)(iVar3 + 0x4c);
    U16Span_SetCountReallocTimes2(uVar2);
    param_2 = 0;
    if (uVar2 != 0) {
      do {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x50) + param_2 * 2);
        if (puVar5 != (undefined2 *)0x0) {
          *puVar5 = *(undefined2 *)(param_2 * 2 + iVar1);
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar2);
    }
    *(uint *)(param_1 + 0x4c) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar3 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar3 + 100);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar3 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar3 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar3 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar3 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar3 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar3 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar3 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar3 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar3 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar3 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar3 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar3 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar3 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar3 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar3 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar3 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar3 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar3 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar3 + 0xc4);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar3 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar3 + 0xcc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar3 + 0xd0);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(iVar3 + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(iVar3 + 0xd8);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar3 + 0xe0);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar3 + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar3 + 0xec);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar3 + 0xf0);
  *(uint *)(param_1 + 0x148) =
       (*(uint *)(iVar3 + 0x148) ^ *(uint *)(param_1 + 0x148)) & 2 ^ *(uint *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(iVar3 + 0xf4);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar3 + 0xf8);
  if (param_1 + 0xfc != iVar3 + 0xfc) {
    CRibbonMat_AssignCount(*(undefined4 *)(iVar3 + 0x100),*(undefined4 *)(iVar3 + 0x104));
  }
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar3 + 0x108);
  M2_HTEXTURE_AlignAddRefCount();
  if (param_1 + 0x11c != iVar3 + 0x11c) {
    iVar1 = *(int *)(iVar3 + 0x124);
    uVar2 = *(uint *)(iVar3 + 0x120);
    LimbVec_SetCapReallocDwords(uVar2);
    param_2 = 0;
    if (uVar2 != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x124) + param_2 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(param_2 * 4 + iVar1);
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar2);
    }
    *(uint *)(param_1 + 0x120) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar3 + 0x128);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar3 + 300);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(iVar3 + 0x130);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar3 + 0x134);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(iVar3 + 0x138);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(iVar3 + 0x13c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(iVar3 + 0x140);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar3 + 0x144);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(iVar3 + 0x14c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(iVar3 + 0x150);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(iVar3 + 0x154);
  *(uint *)(param_1 + 0x148) =
       (*(uint *)(iVar3 + 0x148) ^ *(uint *)(param_1 + 0x148)) & 4 ^ *(uint *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(iVar3 + 0x158);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(iVar3 + 0x15c);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(iVar3 + 0x160);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(iVar3 + 0x164);
  return;
}

