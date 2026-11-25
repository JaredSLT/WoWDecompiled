
void DAT_00c7d3d0_Init32CallFnN(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00c7d3d0;
  iVar1 = 0x20;
  do {
    CharacterComponent_CallFnN(puVar2 + -0x32,0x10,6,Movement_StoreUnitZVec4);
    CharacterComponent_CallFnN(puVar2 + -0x1a,0xc,8,ZeroParamFloats_0_1_2);
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2 = puVar2 + 0x3f;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

