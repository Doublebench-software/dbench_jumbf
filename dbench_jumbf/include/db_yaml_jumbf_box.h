#pragma once

#include "dbench_jumbf.h"
#include "db_box.h"
#include "db_yaml_box.h"
#include "db_jumbf_box.h"



namespace dbench {

	class DbYamlJumbBox : public DbJumbBox
	{
	public:
		DbYamlJumbBox();
		~DbYamlJumbBox();
		DbYamlJumbBox(DbYamlBox yaml_box);
		DbYamlJumbBox(DbYamlBox yaml_box, DbFreeBox pading_box);
		DbYamlJumbBox(DbJumbDescBox desc_box);
		DbYamlJumbBox(DbJumbDescBox desc_box, DbYamlBox yaml_box);

		void set_content_box(DbYamlBox yaml_box);
		void set_description_box(bool requestable, std::string label, bool id_present, uint32_t id, unsigned char* hash, DbBox* private_box);

		void set_box_size();
		void serialize(unsigned char** out_buf, uint64_t* out_buf_size);

	private:
		DbYamlBox yaml_content_box_;

	};
}