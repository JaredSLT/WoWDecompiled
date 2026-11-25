
void __fastcall ITEM_SUFFIX_TEMPLATE(undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = 0;
  local_18 = 0;
  local_14 = 0;
  iVar2 = ItemStats_GetOrQuery(param_3,&local_18,0,0,0);
  if (iVar2 != 0) {
    if ((((param_4 != 0) && (-1 < param_4)) && (param_4 <= DAT_00c0dbd8)) &&
       (((iVar1 = *(int *)(DAT_00c0dbd4 + param_4 * 4), iVar1 != 0 &&
         (pcVar5 = *(char **)(iVar1 + 0x1c + DAT_00c0e080 * 4), pcVar5 != (char *)0x0)) &&
        (*pcVar5 != '\0')))) {
      uVar4 = *(undefined4 *)(iVar2 + 8);
      uVar3 = FrameScript_GetText(0);
      SStr_PrintfVaStack(param_1,param_2,uVar3,uVar4,pcVar5);
      return;
    }
    SStr_CopyCapped(param_1,*(undefined4 *)(iVar2 + 8),param_2);
  }
  return;
}

