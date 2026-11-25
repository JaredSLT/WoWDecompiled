
undefined4 * __fastcall XMLTree_Parse(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = XML_ParserCreate(0);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x59,0);
  *puVar2 = 0;
  puVar2[1] = 0;
  XML_SetElementHandler(iVar1,XMLTree_StartElement,AdvanceCursor_Param1_Field4);
  XML_SetCharacterDataHandler(iVar1,XMLTree_AppendText);
  XML_SetUserData(iVar1,puVar2);
  iVar1 = XML_Parse(iVar1,param_1,param_2,1);
  if (iVar1 == 0) {
    XMLTree_FreeDocument();
    return (undefined4 *)0x0;
  }
  return puVar2;
}

