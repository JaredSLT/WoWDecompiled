
void __thiscall CharSelect_LoadGuildTabardWhenField40Matches(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (((param_1 != 0) && ((char)param_3 != '\0')) && (iVar3 = 0, 0 < DAT_00b42140)) {
    iVar2 = 0;
    local_8 = param_1;
    do {
      if ((*(int *)(iVar2 + 0x40 + DAT_00b42144) == param_1) &&
         (cVar1 = GuildStats_CopyFiveFields(0,0,0,&local_18,&local_14,&local_10,&local_c,&param_3),
         param_1 = local_8, cVar1 != '\0')) {
        CharComponent_LoadGuildTabardTextures(local_18,local_14,local_10,local_c,param_3);
        param_1 = local_8;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x120;
    } while (iVar3 < DAT_00b42140);
  }
  return;
}

