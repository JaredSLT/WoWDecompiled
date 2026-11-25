
undefined4 __fastcall Crt_InitMbEnvironFromWide(undefined4 param_1)

{
  undefined *puVar1;
  size_t _Size;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = PTR_FUN_008824c0;
  iVar3 = *DAT_00883948;
  piVar4 = DAT_00883948;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    _Size = (*(code *)puVar1)(1,0,iVar3,0xffffffff,0,0,0,0);
    if (((_Size == 0) || (pvVar2 = _malloc(_Size), pvVar2 == (void *)0x0)) ||
       (iVar3 = (*(code *)puVar1)(1,0,*piVar4,0xffffffff,pvVar2,_Size,0,0), iVar3 == 0)) break;
    Crt_PutenvUpdateBlock(param_1,0);
    iVar3 = piVar4[1];
    piVar4 = piVar4 + 1;
  }
  return 0xffffffff;
}

