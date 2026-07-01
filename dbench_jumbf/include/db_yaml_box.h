#pragma once

#include "dbench_jumbf.h"
#include "db_box.h"

namespace dbench {

	class DbYamlBox : public DbBox
	{
	public:
		DbYamlBox();
		~DbYamlBox();
		DbYamlBox(char* yaml, uint64_t yaml_size);
		void set_box(char* yaml, uint64_t yaml_size);
	};

}