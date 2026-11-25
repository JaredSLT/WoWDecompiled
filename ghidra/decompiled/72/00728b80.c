
uint __thiscall TenSlot_Byte22IsFF(int param_1,uint param_2)

{
  int iVar1;
  
  if ((-1 < (int)param_2) && ((int)param_2 < 10)) {
    iVar1 = (int)param_2 % 3 + ((int)param_2 / 3) * 3;
    return CONCAT31((int3)((uint)iVar1 >> 8),*(char *)(iVar1 + 0x22 + param_1) == -1);
  }
  return param_2 & 0xffffff00;
}

