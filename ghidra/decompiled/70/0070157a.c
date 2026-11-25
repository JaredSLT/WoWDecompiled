
void __fastcall StoreNeg1_Field0cOr10_Code0c0d(char *param_1,int param_2,int param_3)

{
  undefined4 in_EAX;
  char *unaff_EBX;
  
  *param_1 = *param_1 + (char)in_EAX;
  param_2 = param_2 + *(int *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\b' + *unaff_EBX)
                              + -0x6f6f6f70);
  if (param_2 == 5) {
    luaK_exp2nextreg();
    return;
  }
  if (param_2 != 0xc) {
    if (param_2 != 0xd) {
      luaK_exp2RK_Plus250();
      return;
    }
    luaK_goiffalse_kinds_1_2_3_9();
    luaK_patchtohere();
    *(undefined4 *)(param_3 + 0x10) = 0xffffffff;
    return;
  }
  luaK_goiftrue_kinds_2_3_4_9();
  luaK_patchtohere();
  *(undefined4 *)(param_3 + 0xc) = 0xffffffff;
  return;
}

