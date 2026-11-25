
void __fastcall SCmd_ApplySwitchBits(int param_1,char *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  
  if (*param_2 == '-') {
    bVar3 = false;
    *param_3 = 1;
  }
  else if (*param_2 == '+') {
    bVar3 = true;
    *param_3 = 1;
  }
  else {
    bVar3 = (*(byte *)(param_1 + 8) & 1) != 1;
  }
  uVar2 = *(uint *)(param_1 + 0x3c) & ~*(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x3c) = uVar2;
  if (bVar3) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x24) | uVar2;
  }
  puVar1 = *(uint **)(param_1 + 0x2c);
  if ((puVar1 != (uint *)0x0) && (*puVar1 = *puVar1 & ~*(uint *)(param_1 + 0x28), bVar3)) {
    **(uint **)(param_1 + 0x2c) = **(uint **)(param_1 + 0x2c) | *(uint *)(param_1 + 0x24);
  }
  return;
}

