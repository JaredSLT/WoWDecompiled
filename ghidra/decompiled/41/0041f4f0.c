
int __thiscall TSExplicitList_CStringRep_ScalarDeletingDtor(int param_1,byte param_2)

{
  TSExplicitList_CStringRep_DualVtableDtor();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

