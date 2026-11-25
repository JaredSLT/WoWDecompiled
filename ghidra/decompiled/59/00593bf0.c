
void __fastcall CGxDevice_InitRenderState(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2820) != 0x46) {
    CGxAppRenderState_Reserve(0x46);
    *(undefined4 *)(param_1 + 0x2820) = 0x46;
  }
  if (*(int *)(param_1 + 0x282c) != 0x46) {
    CGxStateBom_Reserve(0x46);
    *(undefined4 *)(param_1 + 0x282c) = 0x46;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2824);
  for (iVar3 = 0x1a4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2830);
  for (iVar3 = 0x118; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  **(undefined4 **)(param_1 + 0x2824) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x18) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x30) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x60) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x78) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x90) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0xa8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0xd8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0xf0) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x108) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x120) = 0;
  puVar1 = (undefined4 *)CGxDevice_InitRenderState_SlotStride18(0xd);
  *puVar1 = 0xffff0080;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x150) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x168) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x180) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x198) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x1b0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x1c8) = 0xf;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x1e0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x1f8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x210) = 1;
  uVar2 = 0x2e8;
  do {
    *(undefined4 *)((uVar2 - 0xc0) + *(int *)(param_1 + 0x2824)) = 0;
    *(undefined4 *)(uVar2 + *(int *)(param_1 + 0x2824)) = 1;
    *(undefined4 *)(uVar2 + 0xc0 + *(int *)(param_1 + 0x2824)) = 0;
    *(undefined4 *)(uVar2 + 0x180 + *(int *)(param_1 + 0x2824)) = 0;
    *(undefined4 *)(uVar2 + 0x240 + *(int *)(param_1 + 0x2824)) = 0;
    uVar2 = uVar2 + 0x18;
  } while (uVar2 < 0x3a8);
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x5e8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x600) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x618) = 0x3f800000;
  iVar3 = *(int *)(param_1 + 0x2824);
  *(undefined4 *)(iVar3 + 0x630) = DAT_00c0ef70;
  *(undefined4 *)(iVar3 + 0x634) = DAT_00c0ef74;
  *(undefined4 *)(iVar3 + 0x638) = DAT_00c0ef78;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x648) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x660) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x678) = 0;
  return;
}

