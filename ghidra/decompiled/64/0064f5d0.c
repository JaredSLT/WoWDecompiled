
bool __fastcall
SCmd_TokenizeDispatch(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char local_108 [256];
  char *local_8;
  
  uVar2 = param_5;
  cVar1 = *(char *)*param_1;
  while (cVar1 != '\0') {
    local_8 = (char *)*param_1;
    param_5 = 0;
    SStr_CopyTokenUntilDelim(&local_8,local_108,0x100,&DAT_00866500,&param_5);
    if ((local_108[0] != '\0') && (iVar3 = SCmd_DispatchOneToken(param_2,param_3,param_4,uVar2), iVar3 == 0))
    break;
    *param_1 = local_8;
    cVar1 = *local_8;
  }
  return *(char *)*param_1 == '\0';
}

