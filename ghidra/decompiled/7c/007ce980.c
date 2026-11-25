
undefined4 __fastcall Service_glyph_name(int param_1,uint param_2,undefined1 *param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    *param_3 = 0;
  }
  if ((((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0x10))) &&
      ((*(uint *)(param_1 + 8) & 0x200) != 0)) &&
     (pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20), pcVar1 != (code *)0x0)) {
    pcVar1 = (code *)(*pcVar1)();
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_3,param_4);
      return uVar2;
    }
    return 6;
  }
  return 6;
}

