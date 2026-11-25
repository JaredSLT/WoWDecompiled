
void __fastcall VfuncC_LogLoadErrClearSErr(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_104 [256];
  
  uVar3 = 0x100;
  puVar2 = local_104;
  uVar1 = SErr_GetCachedError(puVar2,0x100);
  SErr_FormatMessageWalk(uVar1,puVar2,uVar3);
  (**(code **)(*param_1 + 0xc))
            (param_1,3,s_Error_loading__s_file___s____s_00835654,param_2,param_3,local_104);
  SErr_SetCachedError(0);
  return;
}

