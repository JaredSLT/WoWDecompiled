
void CharacterComponent_Init4x3_b230f8(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 4;
  puVar1 = &DAT_00b230f8;
  do {
    puVar1[-0x10] = 0;
    CharacterComponent_CallFnN(puVar1 + -9,0xc,3,ZeroParamFloats_0_1_2);
    CharacterComponent_CallFnN(puVar1,0xc,3,ZeroParamFloats_0_1_2);
    puVar1[-0xf] = 0;
    puVar1[-0xe] = 0;
    puVar1[-0xd] = 0;
    puVar1[-0xc] = 0;
    puVar1[-0xb] = 0;
    puVar1[-10] = 0;
    *(undefined2 *)(puVar1 + 9) = 0;
    iVar2 = iVar2 + -1;
    *(undefined1 *)((int)puVar1 + 0x26) = 0;
    puVar1 = puVar1 + 0x1b;
  } while (iVar2 != 0);
  return;
}

