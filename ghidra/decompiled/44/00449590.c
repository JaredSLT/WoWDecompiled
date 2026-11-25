
undefined4 __fastcall Path_CopyStemReturn0IfTga(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  uVar2 = SStr_CopyCapped(param_2,param_1,0x104);
  if ((3 < uVar2) && (*(char *)((uVar2 - 4) + param_2) == '.')) {
    uVar2 = uVar2 - 4;
  }
  pcVar3 = (char *)(uVar2 + param_2);
  *param_3 = pcVar3;
  if (*pcVar3 == '.') {
    thunk_Crt_strlwr(pcVar3 + 1);
    puVar1 = (undefined1 *)*param_3;
    if (puVar1[3] == 'a') {
      if ((puVar1[1] == 't') && (puVar1[2] == 'g')) {
        uVar4 = 0;
      }
    }
    else if (((puVar1[3] == 'p') && (puVar1[1] == 'b')) && (puVar1[2] == 'l')) {
      *puVar1 = 0;
      return 1;
    }
    *puVar1 = 0;
  }
  return uVar4;
}

