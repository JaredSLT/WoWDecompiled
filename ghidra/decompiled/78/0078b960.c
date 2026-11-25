
void __fastcall FillOrExportTable_cf4f98(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  if ((DAT_00cf50ad & 1) == 0) {
    DAT_00cf50ad = DAT_00cf50ad | 1;
    puVar1 = &DAT_00cf4f98;
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    Crt_AtexitMapOnexitResult(RetOnly_590);
  }
  if (param_1 == 0) {
    puVar1 = &DAT_00cf4f98;
    iVar2 = 0x40;
    do {
      *puVar1 = *in_stack_00000010;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else if (param_1 == 1) {
    *in_stack_00000014 = param_2 * 4;
    *in_stack_00000018 = &DAT_00cf4f98;
    return;
  }
  return;
}

