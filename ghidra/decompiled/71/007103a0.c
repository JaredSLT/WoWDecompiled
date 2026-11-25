
int __fastcall M2Model_Release(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1 + -1;
  *param_1 = iVar1;
  if (iVar1 == 0) {
    M2Model_Destroy();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    iVar1 = 0;
  }
  return iVar1;
}

