
/* re-data.md: introduced as the function */

undefined4 __fastcall CVar_ConsoleSetOrPrint(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = StormHashC4edb0_FindEqualName();
  cVar2 = *param_2;
  while (cVar2 == ' ') {
    pcVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    cVar2 = *pcVar1;
  }
  if (*param_2 != '\0') {
    ConsoleVar_Set(param_2,1,1,0,1);
    return 1;
  }
  ConsoleClient_VWriteLineStack08(s_CVar___s__is___s__008652e0,param_1,*(undefined4 *)(iVar3 + 0x20));
  return 1;
}

