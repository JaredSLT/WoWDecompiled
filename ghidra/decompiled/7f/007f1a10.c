
undefined4 XML_unicode_byte_type(undefined1 param_1,byte param_2)

{
  switch(param_1) {
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
    return 7;
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    return 8;
  case 0xff:
    if (0xfd < param_2) {
      return 0;
    }
  }
  return 0x1d;
}

