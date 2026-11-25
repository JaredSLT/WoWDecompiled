
void __fastcall Lua_StrbufAddCStringLen(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  Lua_StrbufAddlstring(~uVar2 - 1);
  return;
}

