
void SBig_CreateZero(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x168,s__E__build_buildWoW_Storm_Source__00866fd7 + 1,0x53d,0)
  ;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar2 = puVar1 + 7;
    iVar3 = 0x10;
    do {
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar1[0x55] = 0;
    puVar1[0x56] = 0;
    puVar1[0x57] = 0;
    puVar1[0x58] = 0;
    puVar1[0x59] = 0;
    *param_1 = puVar1;
    return;
  }
  *param_1 = 0;
  return;
}

