
int ReturnCount_DAT_00bb74c0_field_bb74c8_not_3_or_4(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00bb74c0 + uVar2) == 0) {
      return iVar1;
    }
    if ((*(int *)((int)&DAT_00bb74c8 + uVar2) != 3) && (*(int *)((int)&DAT_00bb74c8 + uVar2) != 4))
    {
      iVar1 = iVar1 + 1;
    }
    uVar2 = uVar2 + 0x20c;
  } while (uVar2 < 0x4180);
  return iVar1;
}

