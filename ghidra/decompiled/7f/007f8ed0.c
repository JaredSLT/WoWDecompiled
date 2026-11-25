
undefined4 XmlParseXmlDecl_IsSpace(undefined4 param_1)

{
  switch(param_1) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
    return 1;
  default:
    return 0;
  }
}

