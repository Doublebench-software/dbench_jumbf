
#include "db_yaml_box.h"

namespace dbench {

	DbYamlBox::DbYamlBox()
	{
		set_box_type("yaml "); // there must be a space 
	}

	DbYamlBox::~DbYamlBox()
	{
	}

	DbYamlBox::DbYamlBox(char* yaml, uint64_t yaml_size)
	{
		set_box(yaml, yaml_size);
	}

	void DbYamlBox::set_box(char* yaml, uint64_t yaml_size)
	{
		set_box_type("yaml ");
		set_box_payload((unsigned char*)yaml, yaml_size);
	}


}
