
undefined4 __fastcall CDataStore_ReadU32Out_ObjectUpdate(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  local_8 = param_1;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  *param_2 = local_8;
  return param_1;
}

