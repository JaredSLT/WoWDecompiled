
undefined4 __fastcall SCmd_ParseUntilFailMax(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_3;
  *param_3 = 0;
  iVar2 = *param_2;
  *param_2 = 0;
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = SCmd_ParseArg(&param_3);
    if (iVar2 == 0) break;
    puVar3 = (undefined4 *)*puVar1;
    if ((int)puVar3 <= (int)param_3) {
      puVar3 = param_3;
    }
    *puVar1 = puVar3;
    iVar2 = SCmd_MatchLongestName(param_2[5]);
  }
  return 0;
}

