
int __fastcall luaK_getjumpcontrol(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0xc) + param_2 * 4;
  if (0 < param_2) {
    if ("$a $ a4A"[*(uint *)(iVar1 + -4) & 0x3f] < '\0') {
      iVar1 = iVar1 + -4;
    }
  }
  return iVar1;
}

