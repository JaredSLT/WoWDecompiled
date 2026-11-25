
void __fastcall Clear203Stride6_Sentinel3054(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 8);
  iVar3 = 0x203;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x3054) = 0;
  *(undefined4 *)(param_1 + 0x3058) = 0;
  uVar1 = param_1 + 0x3054;
  *(uint *)uVar1 = uVar1;
  *(undefined4 *)(param_1 + 0x3050) = 0;
  *(uint *)(param_1 + 0x3058) = uVar1 | 1;
  puVar2 = (undefined4 *)(param_1 + 0x3060);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x3064) = 0;
  *puVar2 = puVar2;
  *(undefined4 *)(param_1 + 0x305c) = 0;
  *(uint *)(param_1 + 0x3064) = (uint)puVar2 | 1;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x3068) = 0;
  return;
}

