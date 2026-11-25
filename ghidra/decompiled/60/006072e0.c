
void Unit_SubmitNameText(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_44;
  undefined4 local_43;
  
  local_44 = DAT_00882748;
  puVar3 = &local_43;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  if (param_1 < 1) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      pcVar1 = &DAT_00860f68;
    }
  }
  else {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      pcVar1 = &DAT_00860f6c;
    }
  }
  SStr_PrintfVaStack(&local_44,0x40,s__s___s_0085eac4,pcVar1,param_3);
  Submit(&local_44,0,&param_2);
  return;
}

