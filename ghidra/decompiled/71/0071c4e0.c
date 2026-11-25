
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FillBlock_0xf0_Set_0x15c_3f800000_OrFlag4(int param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*(uint *)(param_1 + 0x14) & 4) == 0) {
    *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0x90) * _DAT_008120c4;
    *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0x88) * _DAT_008120c4;
    *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0x8c) * _DAT_008120c0;
    *(float *)(param_1 + 0xfc) =
         *(float *)(param_1 + 0x84) * _DAT_008120bc - *(float *)(param_1 + 0x9c) * _DAT_008120b8;
    *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0xb4) * _DAT_008120c4;
    *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0xac) * _DAT_008120c4;
    *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0xb0) * _DAT_008120c0;
    *(float *)(param_1 + 0x10c) =
         *(float *)(param_1 + 0xa8) * _DAT_008120bc - *(float *)(param_1 + 0xc0) * _DAT_008120b8;
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0xd8) * _DAT_008120c4;
    *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0xd0) * _DAT_008120c4;
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0xd4) * _DAT_008120c0;
    *(float *)(param_1 + 0x11c) =
         *(float *)(param_1 + 0xcc) * _DAT_008120bc - *(float *)(param_1 + 0xe4) * _DAT_008120b8;
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x94) * _DAT_008120b4;
    *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x98) * _DAT_008120b0;
    *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x9c) * _DAT_008120ac;
    *(float *)(param_1 + 300) = *(float *)(param_1 + 0xa0) * _DAT_008120b0;
    *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0xb8) * _DAT_008120b4;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0xbc) * _DAT_008120b0;
    *(float *)(param_1 + 0x138) = *(float *)(param_1 + 0xc0) * _DAT_008120ac;
    *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0xc4) * _DAT_008120b0;
    *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0xdc) * _DAT_008120b4;
    *(float *)(param_1 + 0x144) = *(float *)(param_1 + 0xe0) * _DAT_008120b0;
    *(float *)(param_1 + 0x148) = *(float *)(param_1 + 0xe4) * _DAT_008120ac;
    *(float *)(param_1 + 0x14c) = *(float *)(param_1 + 0xe8) * _DAT_008120b0;
    fVar1 = *(float *)(param_1 + 0xa4) * _DAT_008120a8;
    *(undefined4 *)(param_1 + 0x15c) = 0x3f800000;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 4;
    *(float *)(param_1 + 0x150) = fVar1;
    *(float *)(param_1 + 0x154) = *(float *)(param_1 + 200) * _DAT_008120a8;
    *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0xec) * _DAT_008120a8;
  }
  puVar3 = (undefined4 *)(param_1 + 0xf0);
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

