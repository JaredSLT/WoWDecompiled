
void __fastcall ClientServices_CopyOsName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = ClientServices_OsVersionIndex();
  puVar2 = (&PTR_s_Unknown_00832f74)[iVar1];
  if ((&PTR_s_Unknown_00832f74)[iVar1] == (undefined *)0x0) {
    puVar2 = PTR_s_Unknown_00832f74;
  }
  SStr_CopyCapped(param_1,puVar2,param_2);
  return;
}

