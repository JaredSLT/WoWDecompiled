
int __fastcall bspcache_Construct400ThenZero(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 + 0x1008;
  iVar2 = 0x400;
  do {
    CharacterComponent_CallFnN(iVar1,0xc,0x1c2,ZeroParamFloats_0_1_2);
    iVar1 = iVar1 + 0x2460;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  bspcache_ZeroTables();
  return param_1;
}

