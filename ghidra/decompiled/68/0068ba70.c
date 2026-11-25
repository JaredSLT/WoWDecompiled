
void WriteUshort_HalfRows_Flags10_Then01(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  int local_c;
  
  iVar1 = param_2;
  local_10 = param_2 + 1;
  uVar4 = param_1 >> 1;
  param_2 = uVar4;
  if (uVar4 != 0) {
    do {
      iVar2 = local_10 + iVar1;
      local_c = iVar2;
      Write_param5_ushort_from_param2_counters(uVar4,&local_10,1,0,&stack0x0000000c);
      param_2 = param_2 - 1;
      local_10 = iVar2;
    } while (param_2 != 0);
    if (uVar4 != 0) {
      iVar3 = (uVar4 + 1) * iVar1 + 1;
      iVar2 = (uVar4 + 2) * iVar1 + 1;
      param_1 = uVar4;
      do {
        local_10 = iVar3;
        local_c = iVar2;
        Write_param5_ushort_from_param2_counters(uVar4,&local_10,0,1,&stack0x0000000c);
        iVar2 = iVar2 + iVar1;
        iVar3 = iVar3 + iVar1;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
  }
  return;
}

