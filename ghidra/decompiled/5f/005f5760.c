
void __fastcall GameObject_C_CopyPointFromChildV64(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_44 [64];
  
  uVar1 = GameObject_FindTypeDataIndex();
  GameObject_C_TemplateDword(uVar1);
  puVar2 = local_44;
  (**(code **)(**(int **)(param_1 + 4) + 100))(puVar2,param_1 + 0x10);
  Transform_CopyPointSpan(puVar2);
  return;
}

