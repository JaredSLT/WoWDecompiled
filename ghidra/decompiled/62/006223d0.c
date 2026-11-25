
bool __fastcall Item_C_BagFamilyEquals(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  iVar2 = Item_C_BagFamilyId();
  return iVar2 == iVar1;
}

