
void __fastcall NewtonIsqrtDiscard_C_200_6877(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 0x100) {
    uVar2 = param_1 / 0xc + 1;
  }
  else if (param_1 < 0x10000) {
    uVar2 = param_1 / 200 + 0x15;
  }
  else {
    uVar2 = param_1 / 0x6877 + 0x1bc;
  }
  do {
    iVar1 = uVar2 - param_1 / uVar2;
    uVar2 = (int)(param_1 / uVar2 + uVar2) / 2;
  } while (iVar1 / 2 != 0);
  return;
}

