
void CharacterComponent_Init32x100_b07bdc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  puVar2 = &DAT_00b07bdc;
  local_8 = 0x20;
  do {
    CharacterComponent_CallFnN(puVar2 + -0x381,0xc,0x100,ZeroParamFloats_0_1_2);
    puVar2[-1] = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar3 = puVar2 + -0x81;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar2 = puVar2 + 900;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

