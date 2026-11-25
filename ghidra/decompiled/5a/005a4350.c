
void Tga_CreateFromDescriptor(uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = param_1;
  iVar3 = Tga_PixelPtrOrError();
  if (iVar3 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  param_1 = (uint)*(byte *)(param_1 + 0x18);
  uVar6 = CONCAT31((int3)((uint)extraout_ECX >> 8),bVar1) & 0xffffff0f;
  uVar8 = bVar1 >> 4 & 1;
  uVar9 = (uint)*(ushort *)(iVar2 + 0x14);
  uVar4 = (bVar1 & 0x20) >> 5;
  uVar7 = (uint)*(ushort *)(iVar2 + 0x16);
  uVar5 = Tga_PixelPtrOrError(uVar9,uVar7,param_1,uVar6,uVar4,uVar8);
  Tga_Create(uVar5,uVar9,uVar7,param_1,uVar6,uVar4,uVar8);
  return;
}

