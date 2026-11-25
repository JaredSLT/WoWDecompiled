
undefined4 __fastcall
GuildStats_CopyFiveFields(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *param_10)

{
  int iVar1;
  
  iVar1 = GuildStats_GetOrQuery(param_1,&param_3,param_2,param_5,0);
  *param_6 = -1;
  *param_7 = 0xffffffff;
  *param_8 = 0xffffffff;
  *param_9 = 0xffffffff;
  *param_10 = 0xffffffff;
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x2e4) != -1)) && (*(int *)(iVar1 + 0x2e8) != -1)) &&
     (((*(int *)(iVar1 + 0x2ec) != -1 && (*(int *)(iVar1 + 0x2f0) != -1)) &&
      (*(int *)(iVar1 + 0x2f4) != -1)))) {
    *param_6 = *(int *)(iVar1 + 0x2e4);
    *param_7 = *(undefined4 *)(iVar1 + 0x2e8);
    *param_8 = *(undefined4 *)(iVar1 + 0x2ec);
    *param_9 = *(undefined4 *)(iVar1 + 0x2f0);
    *param_10 = *(undefined4 *)(iVar1 + 0x2f4);
    return 1;
  }
  return 0;
}

