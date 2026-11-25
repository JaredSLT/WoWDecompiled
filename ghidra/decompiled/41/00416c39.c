
/* Library Function - Single Match
    _GodotFailMessageBoxExW@20
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2015 Release */

undefined4
_GodotFailMessageBoxExW_20
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined2 param_5)

{
  HMODULE pHVar1;
  code *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar4 = "MessageBoxExW";
  pHVar1 = GetModuleHandleA("user32.dll");
  pcVar2 = (code *)_GetProcAddressInternal_8(pHVar1,pcVar4);
  if (pcVar2 == (code *)0x0) {
    SetLastError(0x7f);
    uVar3 = 0;
  }
  else {
    uVar3 = (*pcVar2)(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar3;
}

