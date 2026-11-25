
undefined4 __thiscall type_info_DeletingDtor_OperatorDelete(undefined4 param_1,byte param_2)

{
  type_info_Dtor_FreeName_Lock1b();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}

