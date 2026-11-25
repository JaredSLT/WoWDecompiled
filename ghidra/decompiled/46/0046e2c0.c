
void RealmCategoryList_RegisterAtexitFree(void)

{
  Crt_AtexitMapOnexitResult(RealmCategory_Ptr_scalar_dtor);
  return;
}

