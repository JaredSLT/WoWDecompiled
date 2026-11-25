
undefined4 Player_SetItemClassProficiency(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  TheByteReader((int)&param_2 + 3);
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  (&DAT_00c4d4a0)[param_2._3_1_] = local_8;
  ConsoleClient_VWriteLineStack08(s_Proficiency_in_item_class__d_set_0086054c,(uint)param_2._3_1_,local_8);
  return 1;
}

