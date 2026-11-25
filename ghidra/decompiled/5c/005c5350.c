
void __fastcall GuardFillOrExpose_c2b860_64(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  if ((DAT_00c2b960 & 1) == 0) {
    DAT_00c2b960 = DAT_00c2b960 | 1;
    puVar2 = &DAT_00c2b860;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    Crt_AtexitMapOnexitResult(RetOnly_263);
  }
  if (param_1 == 0) {
    puVar2 = &DAT_00c2b860;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = in_stack_00000010;
      puVar2 = puVar2 + 1;
    }
  }
  else if (param_1 == 1) {
    *in_stack_00000014 = param_2 * 4;
    *in_stack_00000018 = &DAT_00c2b860;
    return;
  }
  return;
}

