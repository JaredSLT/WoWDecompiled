
void ObjectMgr_SetTypeAndWriteFields(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Object_C_StoreTypeMask(param_3);
  ObjectMgr_WriteMaskedFields(param_1,param_2,1,0);
  return;
}

