
/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall lparser_Step(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char *in_EAX;
  undefined3 uVar3;
  int iVar2;
  undefined2 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  char in_SF;
  char in_OF;
  int unaff_retaddr;
  
  if (in_OF != in_SF) {
    uVar4 = (undefined2)param_2;
    out(*unaff_ESI,uVar4);
    *in_EAX = *in_EAX + (char)((uint)param_2 >> 8);
    out(unaff_ESI[1],uVar4);
    pcVar1 = (char *)(unaff_EBX * 9 + 0x400006f);
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    uVar3 = (undefined3)((uint)in_EAX >> 8);
    iVar2 = CONCAT31(uVar3,(char)in_EAX + '\b');
    *(int *)(&stack0x00000004 + iVar2) = *(int *)(&stack0x00000004 + iVar2) + iVar2;
    iVar2 = CONCAT31(uVar3,(char)in_EAX + 'Z');
    iVar2 = iVar2 + *(int *)(&stack0x00000004 + iVar2);
    pcVar1 = (char *)(CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + '|') + -0x7c1374ab);
    *pcVar1 = *pcVar1 + (char)param_2;
    in(uVar4);
    luaK_exp2anyreg();
    LuaLex_Lookahead();
    lparser_checkname_InitExpVK();
    luaK_indexed_store_kind8(unaff_retaddr + -0x14);
    return;
  }
LAB_006fdb81:
  luaK_exp2nextreg();
LAB_006fdb86:
  lparser_funcargs();
  do {
    switch(unaff_ESI[4]) {
    case 0x28:
    case 0x7b:
    case 0x11e:
      goto LAB_006fdb81;
    default:
      return;
    case 0x2e:
      lparser_field();
      break;
    case 0x3a:
      goto switchD_006fdb29_caseD_3a;
    case 0x5b:
      luaK_exp2anyreg();
      lparser_yindex();
      luaK_indexed_store_kind8(unaff_EBP + -0x14);
    }
  } while( true );
switchD_006fdb29_caseD_3a:
  LuaLex_Lookahead();
  lparser_checkname_InitExpVK();
  luaK_code_freereg_kind11(unaff_EBP + -0x28);
  goto LAB_006fdb86;
}

