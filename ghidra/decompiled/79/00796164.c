
void __fastcall SimpleHTML_SetTextColor(char param_1)

{
  int in_EAX;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  
  *(char *)(unaff_EBX + 0x452ffcf) = *(char *)(unaff_EBX + 0x452ffcf) + param_1;
  if (in_EAX != 0) {
    (**(code **)(*unaff_EDI + 4))();
    lua_tonumber_2(unaff_ESI);
    return;
  }
  lua_tonumber_2(unaff_ESI);
  return;
}

