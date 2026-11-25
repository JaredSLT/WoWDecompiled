
undefined4 FindNode0c_ReturnField38_c53f24_c53f30(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    puVar1 = &DAT_00c53f30;
    if (iVar3 == 0) {
      puVar1 = &DAT_00c53f24;
    }
    uVar2 = *(uint *)(puVar1 + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
      if (*(int *)(uVar2 + 0xc) == param_1) {
        return *(undefined4 *)(uVar2 + 0x38);
      }
    }
    iVar3 = iVar3 + 1;
    if (1 < iVar3) {
      return 0;
    }
  } while( true );
}

