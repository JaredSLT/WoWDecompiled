
void __fastcall luaK_discharge2reg(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  luaK_DischargeTag_CodeOrSetcall();
  switch(*param_2) {
  case 1:
    luaK_nil_ExtendOrEmit(1);
    param_2[1] = param_3;
    *param_2 = 0xb;
    return;
  case 2:
  case 3:
    uVar1 = (uint)(*param_2 == 2);
LAB_00700f73:
    luaK_code_LsField8(param_3,uVar1,0);
    break;
  case 4:
    luaK_code_LsField8_39(param_3,param_2[1]);
    param_2[1] = param_3;
    *param_2 = 0xb;
    return;
  default:
    goto switchD_00700ed4_caseD_5;
  case 10:
    *(uint *)(*(int *)(*param_1 + 0xc) + param_2[1] * 4) =
         *(uint *)(*(int *)(*param_1 + 0xc) + param_2[1] * 4) & 0xffffff ^ param_3 << 0x18;
    param_2[1] = param_3;
    *param_2 = 0xb;
    return;
  case 0xb:
    uVar1 = param_2[1];
    if (param_3 != uVar1) goto LAB_00700f73;
  }
  param_2[1] = param_3;
  *param_2 = 0xb;
switchD_00700ed4_caseD_5:
  return;
}

