
/* re-data.md: introduced as the function */

undefined4 __fastcall ConsoleVar_SetOrInsertCat5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_148 [256];
  undefined1 local_48 [64];
  undefined4 local_8;
  
  local_8 = param_2;
  SStr_CopyTokenUntilDelim(&local_8,local_48,0x40," ,;\t\"\r\n",0);
  SStr_CopyTokenUntilDelim(&local_8,local_148,0x100," ,;\t\"\r\n",0);
  iVar1 = StormHashC4edb0_FindEqualName();
  if (iVar1 != 0) {
    ConsoleVar_Set(local_148,1,0,0,1);
    return 1;
  }
  CVar_find_or_insert(0,local_148,0,5,1,0);
  return 1;
}

