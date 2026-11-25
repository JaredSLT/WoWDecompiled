
void WorldText_SetDescriptorFlag2(void)

{
  uint uVar1;
  uint uVar2;
  
  if (((DAT_00ce8730 & 1) != 0) || (uVar2 = DAT_00ce8730, DAT_00ce8730 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(DAT_00ce8728 + 4 + uVar2);
    *(uint *)(uVar2 + 0x18) = *(uint *)(uVar2 + 0x18) | 2;
    uVar2 = uVar1;
  }
  return;
}

