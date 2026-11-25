
void Inc_c53bdc_First__exit_c53bd8(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_00c53bdc + 1;
  bVar2 = DAT_00c53bdc == 0;
  DAT_00c53bdc = iVar1;
  if (bVar2) {
    Crt_CallA34d_Args0_0_1();
    Storm_ShutdownMemHandlerAndLog();
                    /* WARNING: Subroutine does not return */
    __exit(DAT_00c53bd8);
  }
  return;
}

