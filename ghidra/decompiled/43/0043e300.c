
void __fastcall OsNet_TcpIoDispatch_RecvOrError(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0x5b4 - param_1[0x1d];
  if (0x5b3 < uVar1) {
    uVar1 = 0x5b4;
  }
  iVar2 = Ordinal_16(param_1[1],param_1[0x1d] + 0x78 + (int)param_1,uVar1,0);
  if (iVar2 == -1) {
    iVar2 = Ordinal_111();
    if (iVar2 != 0x2733) {
                    /* WARNING: Could not recover jumptable at 0x0043e356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x24))();
      return;
    }
  }
  else {
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0043e339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x24))();
      return;
    }
    (**(code **)(*param_1 + 0x20))(0,iVar2);
  }
  return;
}

