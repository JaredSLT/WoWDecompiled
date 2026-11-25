
void UnlinkNode_DAT_00c0cf24_Clear_DAT_00c0cf28_DAT_00c0cf2c(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint unaff_EBX;
  
  while (((DAT_00c0cf2c & 1) == 0 && (DAT_00c0cf2c != unaff_EBX))) {
    uVar1 = *(uint *)(DAT_00c0cf24 + DAT_00c0cf2c);
    puVar3 = (uint *)(DAT_00c0cf24 + DAT_00c0cf2c);
    if (uVar1 != unaff_EBX) {
      uVar2 = puVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != unaff_EBX)) {
        *(uint *)((int)puVar3 + (uVar2 - *(int *)(uVar1 + 4))) = uVar1;
        *(uint *)(*puVar3 + 4) = puVar3[1];
        *puVar3 = unaff_EBX;
        puVar3[1] = unaff_EBX;
      }
      else {
        *(uint *)(uVar2 & 0xfffffffe) = uVar1;
        *(uint *)(*puVar3 + 4) = puVar3[1];
        *puVar3 = unaff_EBX;
        puVar3[1] = unaff_EBX;
      }
    }
  }
  if (DAT_00c0cf28 != unaff_EBX) {
    if (((DAT_00c0cf2c & 1) == 0) && (DAT_00c0cf2c != unaff_EBX)) {
      puVar3 = (uint *)((int)&DAT_00c0cf28 + (DAT_00c0cf2c - *(int *)(DAT_00c0cf28 + 4)));
    }
    else {
      puVar3 = (uint *)(DAT_00c0cf2c & 0xfffffffe);
    }
    *puVar3 = DAT_00c0cf28;
    *(uint *)(DAT_00c0cf28 + 4) = DAT_00c0cf2c;
    DAT_00c0cf28 = unaff_EBX;
    DAT_00c0cf2c = unaff_EBX;
  }
  return;
}

