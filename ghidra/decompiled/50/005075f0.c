
bool __fastcall
Spell_ExpandDescText(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  *param_2 = 0;
  bVar1 = false;
  if ((param_6 == 0) || (pcVar4 = *(char **)(param_1 + 0x24c + DAT_00c0e080 * 4), *pcVar4 == '\0'))
  {
    pcVar4 = *(char **)(param_1 + 0x228 + DAT_00c0e080 * 4);
  }
  DAT_00be0b80 = (char *)SStr_Chr();
  if (param_5 == 0) {
    param_6 = Spell_C_GetLevel();
  }
  else {
    param_6 = param_5;
  }
  while ((DAT_00be0b80 != (char *)0x0 && (*DAT_00be0b80 != '\0'))) {
    iVar3 = (int)DAT_00be0b80 - (int)pcVar4;
    if (iVar3 != 0) {
      iVar2 = SStr_Len(param_2);
      SStr_AppendCapped(param_2,pcVar4,param_3);
      param_2[iVar2 + iVar3] = 0;
    }
    DAT_00be0b80 = DAT_00be0b80 + 1;
    iVar3 = Spell_ExpandDescToken(param_1,param_6,param_7,param_4,param_8);
    if (iVar3 == 0) {
      SStr_AppendCapped(param_2,&DAT_0084f2d8,param_3);
      bVar1 = true;
    }
    pcVar4 = DAT_00be0b80;
    DAT_00be0b80 = (char *)SStr_Chr();
  }
  SStr_AppendCapped(param_2,pcVar4,param_3);
  return !bVar1;
}

