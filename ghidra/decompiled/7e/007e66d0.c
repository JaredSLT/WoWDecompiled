
void * XML_parserCreate_xmlhttpwwww3orgXML1998na(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    pvVar2 = _malloc(0x290);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar5 = (undefined4 *)((int)pvVar2 + 0xc);
    *puVar5 = _malloc;
    *(code **)((int)pvVar2 + 0x10) = Crt_ReallocSbhOrHeap;
    *(code **)((int)pvVar2 + 0x14) = Crt_FreeSbhOrHeap;
  }
  else {
    pvVar2 = (void *)(*(code *)*param_2)();
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar5 = (undefined4 *)((int)pvVar2 + 0xc);
    *puVar5 = *param_2;
    *(undefined4 *)((int)pvVar2 + 0x10) = param_2[1];
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2[2];
  }
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  *(undefined4 *)((int)pvVar2 + 0x20) = 0;
  *(undefined4 *)((int)pvVar2 + 0x230) = 0x10;
  iVar3 = (*(code *)*puVar5)(0x100);
  *(int *)((int)pvVar2 + 0x23c) = iVar3;
  if (iVar3 == 0) {
    (**(code **)((int)pvVar2 + 0x14))(pvVar2);
    return (void *)0x0;
  }
  iVar3 = (*(code *)*puVar5)(0x400);
  *(int *)((int)pvVar2 + 0x2c) = iVar3;
  if (iVar3 == 0) {
    (**(code **)((int)pvVar2 + 0x14))(*(undefined4 *)((int)pvVar2 + 0x23c));
    (**(code **)((int)pvVar2 + 0x14))(pvVar2);
    return (void *)0x0;
  }
  *(int *)((int)pvVar2 + 0x30) = iVar3 + 0x400;
  *(undefined4 *)((int)pvVar2 + 0x22c) = 0;
  *(undefined4 *)((int)pvVar2 + 0x224) = 0;
  *(undefined4 *)((int)pvVar2 + 0x27c) = 0;
  *(undefined4 *)((int)pvVar2 + 0x278) = 0;
  *(undefined4 *)((int)pvVar2 + 0x7c) = 0;
  *(undefined4 *)((int)pvVar2 + 0xf8) = 0;
  *(undefined1 *)((int)pvVar2 + 0x280) = 0x21;
  *(undefined1 *)((int)pvVar2 + 0xec) = 0;
  *(undefined1 *)((int)pvVar2 + 0xed) = 0;
  Expat_StringPool_Init((int)pvVar2 + 0x248,puVar5);
  Expat_StringPool_Init((int)pvVar2 + 0x260,puVar5);
  Expat_InitPrologPoolEncoding(pvVar2,param_1);
  Expat_DtdInitPoolsAndHashes((int)pvVar2 + 0x160,pvVar2);
  if (((*(int *)((int)pvVar2 + 0x23c) != 0) && (*(int *)((int)pvVar2 + 0x2c) != 0)) &&
     ((param_1 == 0 || (*(int *)((int)pvVar2 + 0xe8) != 0)))) {
    if (param_3 == (undefined1 *)0x0) {
      uVar4 = XML_GetInternalEncoding();
      *(undefined4 *)((int)pvVar2 + 0xe4) = uVar4;
    }
    else {
      *(undefined1 *)((int)pvVar2 + 0xec) = 1;
      uVar4 = XML_GetInternalEncodingNS();
      *(undefined4 *)((int)pvVar2 + 0xe4) = uVar4;
      *(undefined1 *)((int)pvVar2 + 0x280) = *param_3;
      cVar1 = Expat_ParseContextNameValueList(pvVar2,"xml=http://www.w3.org/XML/1998/namespace");
      if (cVar1 == '\0') goto LAB_007e684d;
    }
    return pvVar2;
  }
LAB_007e684d:
  Expat_ReleaseParserChainsAndSelf(pvVar2);
  return (void *)0x0;
}

