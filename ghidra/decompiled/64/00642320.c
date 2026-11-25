
/* re-view.md: introduced as the function */

int __fastcall GameTime_Div15180AfterZeroStruct(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_28 [4];
  int local_18;
  int local_14;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (((-1 < iVar1) && (local_18 = *(int *)(param_1 + 0x10), -1 < local_18)) &&
     (local_28[3] = *(int *)(param_1 + 0xc), -1 < local_28[3])) {
    piVar3 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_8 = 0xffffffff;
    local_14 = iVar1 % 100 + 100;
    local_28[3] = local_28[3] + 1;
    iVar1 = ReturnZero_Size3_G();
    iVar2 = Crt_mktime(local_28);
    return (iVar2 + iVar1) / 0x15180;
  }
  return 0;
}

